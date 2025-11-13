// Name        : word_enter_dz1_2_2.cpp
// Author      : dim
// Version     : 1.1.2
// Copyright   : Your copyright notice
// Description : Enter word in C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;

int main() {
	std::string __str;
	std::cout << "\n";
	std::cout << "Введите слово: \n";
	std::cin >> __str;
	std::cout << "Вы ввели :\n" << __str << std::endl;
	std::cout << "\n";

	return EXIT_SUCCESS;
}
