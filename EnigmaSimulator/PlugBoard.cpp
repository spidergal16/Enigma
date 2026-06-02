#include "PlugBoard.h"
#include <cctype>

PlugBoard::PlugBoard(const std::map<char, char>& inputWiring)
{
    this->m_wiredLetters = inputWiring;
}

char PlugBoard::getEncryptedLetter(char inputLetter) const
{
    char encryptedLetter = inputLetter;

    // Check if the input letter is connected to another letter in the plug board.
    if (this->m_wiredLetters.find(std::toupper(inputLetter)) != this->m_wiredLetters.end())
    {
        encryptedLetter = this->m_wiredLetters.at(inputLetter);
    }

    return encryptedLetter;
}
