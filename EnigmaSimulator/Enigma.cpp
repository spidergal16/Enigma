#include "Enigma.h"

Enigma::Enigma(const std::vector<int>& rotorTypes, const std::map<char, char>& plugBoardWiring)
{
	for (auto it = rotorTypes.begin(); it != rotorTypes.end(); ++it)
	{
		this->m_rotors.emplace_back(Rotor(*it));
	}

	if (!plugBoardWiring.empty())
	{
		this->m_plugBoard = PlugBoard(plugBoardWiring);
	}	
}

char Enigma::getEncryptedLetter(char inputLetter)
{
	// Encrypt using the plug board.
	char plugBoardEncrypted = this->m_plugBoard.getEncryptedLetter(inputLetter);

	char rotorsEncrypted = plugBoardEncrypted;
	char finalEncryptedLetter = ' ';
	bool fullRotation = false;

	// Encrypt using the rotors for the first time
	for (auto it = this->m_rotors.begin(); it != m_rotors.end(); ++it)
	{
		if (fullRotation)
		{
			it->makeRotation();			
		}
		rotorsEncrypted = it->getEncryptedLetter(rotorsEncrypted);
		fullRotation = it->makeRotation();		
	}

	fullRotation = false;

	// Encrypt using the rotors in reversed order
	for (auto it = this->m_rotors.rbegin(); it != m_rotors.rend(); ++it)
	{
		if (fullRotation)
		{
			it->makeRotation();
		}
		rotorsEncrypted = it->getEncryptedLetter(rotorsEncrypted);
		fullRotation = it->makeRotation();
	}

	// Encrypt the using the plug board
	finalEncryptedLetter = this->m_plugBoard.getEncryptedLetter(rotorsEncrypted);

	return finalEncryptedLetter;
}
