#pragma once

class IEncryptComponent
{
public:
	virtual char getEncryptedLetter(char inputChar) const = 0;
};