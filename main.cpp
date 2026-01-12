#include "config.h"

#include <iostream>

int main(int argc, char** argv)
{
	std::cout << "Hello World" << std::endl;
	std::cout << "Version " << MAIN_VERSION_MAJOR << "." << MAIN_VERSION_MINOR
			  << std::endl;
	return 0;
}
