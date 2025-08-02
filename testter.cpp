#include <iostream>
#include <cstdlib>  // For strtod
#include <cctype>   // For isdigit
#include <cstring>  // For strcmp
#include <limits>   // For numeric_limits
#include <cmath>    // For isnan, isinf
#include <iomanip> 
#include <cfloat>
#include <random>
#include <ctime>

int main(int argc, char **av)
{ 
	// std::string t = av[1];
	// std::cout << t.find(av[2]) << std::endl;
	// std::cout << t.rfind(av[2]) << std::endl;
	// std::cout << t.find_first_of(av[2]) << std::endl;
	// std::cout << t.find_last_of(av[2]) << std::endl;
	// std::cout << t.find_first_not_of(av[2]) << std::endl;
	// std::cout << t.find_last_not_of(av[2]) << std::endl;
	// std::cout << std::string::npos << std::endl;
	// std::string const input = av[1];
	// std::cout <<std::fixed << std::setprecision(2) << std::strtod(av[1], NULL);
	// std::cout << static_cast <char>(atoi(av[1])) <<std::endl;
	// std::string input = av[1];
	// std::cout << (input.substr(0,3)) << std::endl;
	// double value = std::strtod(input.c_str(), &end);

    // double max = DBL_MAX;
    // double min = DBL_MIN;

    // std::cout << "DBL_MAX = " << max << std::endl;
    // std::cout << "DBL_MIN = " << min << std::endl;
    // std::cout << "Negative max = " << -DBL_MAX << std::endl;
	srand(time(0));

	
	for(int i = 0; i < 20; i++)
	{
		int randomNum = (rand() % 3) + 1;
		std::cout << i << ": "<< randomNum << std::endl;
	}



}