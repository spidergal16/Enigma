#pragma once

#include "IEncryptComponent.h"
#include <map>

class PlugBoard : IEncryptComponent
{
private:
	std::map<char, char> m_wiredLetters;

public:
	PlugBoard() = default;
	PlugBoard(const std::map<char, char>& inputWiring);
	char getEncryptedLetter(char inputLetter) const override;
};