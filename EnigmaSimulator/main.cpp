#include "Enigma.h"
#include "GUI.h"

#include <iostream>
#include <string>
#include <vector>

int main()
{
	int rotorsNum = 0;
	int i = 0;

	std::vector<int> types;			
	std::string inputMessage;
	std::string encryptedMessage;

	std::map<char, char> plugBoardWiring;
	plugBoardWiring.emplace(std::pair<char, char>('A', 'K'));
	plugBoardWiring.emplace(std::pair<char, char>('C', 'E'));
	plugBoardWiring.emplace(std::pair<char, char>('D', 'U'));
	plugBoardWiring.emplace(std::pair<char, char>('M', 'P'));

	GUI::printWelcomeMessage();

	std::cin >> rotorsNum;

	std::cout << "Please enter the rotors types:" << std::endl;

	for (i = 0; i < rotorsNum; i++)
	{
		int currType = 0;
		std::cin >> currType;
		types.emplace_back(currType);
	}

	Enigma enigmaMachine = Enigma(types, plugBoardWiring);

	std::cout << "Please enter the message you wish to encrypt:" << std::endl;
	
	std::cin >> inputMessage;

	for (auto it = inputMessage.begin(); it != inputMessage.end(); ++it)
	{
		encryptedMessage += enigmaMachine.getEncryptedLetter(*it);
	}

	std::cout << std::endl << "The encrypted message is:" << std::endl;
	std::cout << encryptedMessage << std::endl;;

	return 0;
}