#pragma once

#include "IEncryptComponent.h"
#include "Rotor.h"
#include "PlugBoard.h"
#include "Constants.h"

#include <vector>

class Enigma : IEncryptComponent
{
private:
	// Fields:
	std::vector<Rotor> m_rotors;
	PlugBoard m_plugBoard;


public:
	// C'tor:
	Enigma(const std::vector<int>& rotorTypes, const std::map<char, char>& plugBoardWiring);

	// Methods:
	char getEncryptedLetter(char inputLetter) const override;

};