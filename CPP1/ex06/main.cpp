#include "Harl.hpp"
#include <iostream>

int main(int argc, char **argv)
{

	if (argc != 2)
	{
		std::cerr << "Error! Wrong number of arguments. Program takes one argument: ./harlFilter 'log level'" << std::endl
		<< "Valid log levels are: 'DEBUG' 'INFO' 'WARNING' and 'ERROR'" << std::endl;
		return (1);
	}
	Harl harl;

	harl.complain(argv[1]);
}