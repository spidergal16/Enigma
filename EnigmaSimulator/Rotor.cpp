#include "Rotor.h"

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
	return this->m_wiredLetters.at(inputChar);
}

void Rotor::initializeRotorTypes(int rotorType)
{
	// Each type of rotor gets a different wiring of letters.
	switch (rotorType)
	{
	case FIRST_ROTOR:
		
		break;
	}
}
