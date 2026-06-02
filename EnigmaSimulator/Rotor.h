#pragma once

#include <map>

class Rotor
{
private:
	int m_currentIndex;
	std::map<char, char> m_wiredLetters;

public:
	Rotor(int rotorType);
	Rotor(int rotorType, int startingIndex);
	Rotor(int rotortype, int startingIndex, std::map<char, char> lettersLayout);
	void makeRotation();
	char getEncryptedLetter(char inputChar) const;

};