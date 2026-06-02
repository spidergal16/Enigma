#pragma once

#include "Constants.h"
#include "IEncryptComponent.h"
#include <map>
#include <string>

class Rotor : IEncryptComponent
{
private:
	// Fields:
	int m_currentIndex;
	std::string encryptedLayout;

	void initializeRotorTypes(int rotorType);

public:
	// C'tors:
	Rotor(int rotorType);
	Rotor(int rotorType, int startingIndex);

	// Methods:
	bool makeRotation();
	char getEncryptedLetter(char inputChar) const override;

};