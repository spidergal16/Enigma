#pragma once

#include "Constants.h"
#include "IEncryptComponent.h"
#include <map>

class Rotor : IEncryptComponent
{
private:
	// Fields:
	int m_currentIndex;
	std::map<char, char> m_wiredLetters;

	void initializeRotorTypes(int rotorType);

public:
	// C'tors:
	Rotor(int rotorType);
	Rotor(int rotorType, int startingIndex);

	// Methods:
	bool makeRotation();
	char getEncryptedLetter(char inputChar) const override;

};