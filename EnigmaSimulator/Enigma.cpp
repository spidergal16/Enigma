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
