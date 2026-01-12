#include "config.h"

#include <iostream>

int main(int argc, char** argv)
{
	int doTillNumber{101};

	for (int i = 1; i < doTillNumber; i++) {
		if (i % 15 == 0) {
			std::cout << "FiBu, ";
		} else if (i % 3 == 0) {
			std::cout << "Fizz, ";
		} else if (i % 5 == 0) {
			std::cout << "Buzz, ";
		} else {
			std::cout << i << ", ";
		}

		if (i % 10 == 0) {
			std::cout << '\n';
		} else {

			std::cout << '\t';
		}
	}

	return 0;
}
