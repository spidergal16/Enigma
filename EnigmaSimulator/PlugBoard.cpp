#include "PlugBoard.h"

PlugBoard::PlugBoard(const std::map<char, char>& inputWiring)
{
    this->m_wiredLetters = inputWiring;
}

char PlugBoard::getEncryptedLetter(char inputLetter) const
{
    return this->m_wiredLetters.at(inputLetter);
}
