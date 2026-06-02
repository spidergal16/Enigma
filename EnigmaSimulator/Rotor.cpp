#include "Rotor.h"

#include <cctype>

Rotor::Rotor(int rotorType)
{
	this->m_currentIndex = 0;
	this->initializeRotorTypes(rotorType);
}

Rotor::Rotor(int rotorType, int startingIndex)
{
	this->m_currentIndex = startingIndex;
	this->initializeRotorTypes(rotorType);
}

bool Rotor::makeRotation()
{
	this->m_currentIndex = (this->m_currentIndex + 1) % LETTERS_NUM;
	return this->m_currentIndex == 0;
}

char Rotor::getEncryptedLetter(char inputChar) const
{
	std::string alphabet = ALPHABET;
	return this->encryptedLayout.at(alphabet.find(std::toupper(inputChar)));
}

void Rotor::initializeRotorTypes(int rotorType)
{
	// Each type of rotor gets a different wiring of letters.
	switch (rotorType)
	{
	case FIRST_ROTOR:
		this->encryptedLayout = "EKMFLGDQVZNTOWYHXUSPAIBRCJ";
		break;

	case SECOND_ROTOR:
		this->encryptedLayout = "AJDKSIRUXBLHWTMCQGZNPYFVOE";
		break;

	case THIRD_ROTOR:
		this->encryptedLayout = "BDFHJLCPRTXVZNYEIWGAKMUSQO";
		break;

	case FOURTH_ROTOR:
		this->encryptedLayout = "ESOVPZJAYQUIRHXLNFTGKDCMWB";
		break;

	case FIFTH_ROTOR:
		this->encryptedLayout = "VZBRGITYUPSDNHLXAWMJQOFECK";
		break;

	case SIXTH_ROTOR:
		this->encryptedLayout = "JPGVOUMFYQBENHZRDKASXLICTW";
		break;

	case SEVENTH_ROTOR:
		this->encryptedLayout = "NZJHGRCXMYSWBOUFAIVLPEKQDT";
		break;

	case EIGHTH_ROTOR:
		this->encryptedLayout = "FKQHTLXOCBJSPDZRAMEWNIUYGV";
		break;

	default:
		this->encryptedLayout = "EKMFLGDQVZNTOWYHXUSPAIBRCJ";
		
	}
}
