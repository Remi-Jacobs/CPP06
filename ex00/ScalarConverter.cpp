/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/03 16:02:06 by ojacobs           #+#    #+#             */
/*   Updated: 2025/04/09 18:34:18 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"


bool checkChar(std::string input)
{
	if(input.length() == 1 && isprint(input[0]) && !isdigit(input[0]))
        return true;
    return false;
}

bool checkInt(std::string input)
{
	for(int i = 0; i < static_cast <int>(input.length()); i++)
    {    if(!isdigit(input[i]) && (i != 0 && input[i] !='-'))
            return false;
    }
	long num = atol(input.c_str());
	if(num < INT_MIN || num > INT_MAX)
		return false;
    return true;
}

bool checkFloat(std::string input)
{
	if (input.find('f') != std::string::npos && input != "+inf" && input != "-inf" && input != "nan") //try input.find('f', input.length())
    {
        return true;
    }
    return false;
	double num = std::strtof(input.c_str(),NULL);
	if(num < FLT_MIN || num > FLT_MAX)
		return false;
}

bool checkDouble(std::string input)
{
	if (input.find('f') != std::string::npos && input != "+inf" && input != "-inf" && input != "nan") //try input.find('f', input.length())
    {
        return true;
    }

    return false;
}

void convertChar(std::string const &input)
{
	std::cout << "char: " << "'" << static_cast <char> (input[0]) << "'" << std::endl;
	std::cout << "int: " << static_cast <int> (input[0]) << std::endl;
	std::cout << "float: " <<std::fixed << std::setprecision(1) << static_cast <float> (input[0]) << 'f' << std::endl;
	std::cout << "double: " <<std::fixed << std::setprecision(1) << static_cast <double> (input[0]) << std::endl;
	//Debug
	// std::cout << "char print" << std::endl;
}
void convertInt(std::string const &input)
{	int num = atoi(input.c_str());
	if (num >= 0 && num < 32)
		std::cout << "char: " << "Non displayable" << std::endl;
	else if (num > 126)
		std::cout << "char: " << "Impossible" << std::endl;
	else
		std::cout << "char: " << "'" << static_cast <char> (num) << "'" <<  std::endl;
	std::cout << "int: " << num << std::endl;
	std::cout << "float: " <<std::fixed << std::setprecision(1) << static_cast <float> (num) << 'f' << std::endl;
	std::cout << "double: " <<std::fixed << std::setprecision(1) << static_cast <double> (num) << std::endl;
	//Debug
	// std::cout << "int print" << std::endl;
}
	
void convertFloat(std::string input)
{
	float num =   std::strtof(input.c_str(),NULL); //atof(input.c_str());
	if (num >= 0 && num < 32)
		std::cout << "char: " << "Non displayable" << std::endl;
	else if (num > 126 || input == "nanf" || input == "-inff" || input == "+inff")
		std::cout << "char: " << "Impossible" << std::endl;
	else
		std::cout << "char: " << "'" << static_cast <char> (num) << "'" << std::endl;
	if(num < INT_MIN || num > INT_MAX || input == "nanf" || input == "-inff" || input == "+inff")
		std::cout << "int: " << "Impossible" << std::endl;
	else
		std::cout << "int: " << static_cast <int> (num) << std::endl;
	if(input == "nanf" || input == "-inff" || input == "+inff")
		std::cout << "float: " << input << std::endl;
	else
		std::cout << "float: " << std::fixed << std::setprecision(1) << num << 'f' << std::endl;
	if(input == "nanf" || input == "-inff" || input == "+inff")
		std::cout << "double: " << input.substr(0,input.length() - 1) << std::endl;
	else	
		std::cout << "double: " <<std::fixed << std::setprecision(1) << static_cast <double> (num) << std::endl;
		//Debug
	// std::cout << "Float print" << std::endl;
}

void convertDouble(std::string input)
{
	double num = std::strtod(input.c_str(),NULL);
	// std::cout << "NUM VALUE: " << num <<std::endl;
	if (num >= 0 && num < 32)
		std::cout << "char: " << "Non displayable" << std::endl;
	else if ((num > 126) || ((input == "nan" || input == "-inf" || input == "+inf")))
		std::cout << "char: " << "Impossible" << std::endl;
	else
		std::cout << "char: " << "'" << static_cast <char> (num) << "'" << std::endl;
	if(num < INT_MIN || num > INT_MAX || input.substr(0,3) == "nan" || input.substr(0,4) == "-inf" || input .substr(0,4) == "+inf")
		std::cout << "int: " << "Impossible" << std::endl;
	else
		std::cout << "int: " << static_cast <int> (num) << std::endl;
	if(input == "nan" || input == "-inf" || input == "+inf")
		std::cout << "float: " << input << 'f' << std::endl;
	else
		std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast <float> (num) << 'f' << std::endl;
	if(input == "nanf" || input == "-inff" || input == "+inff")
		std::cout << "double: " << input.substr(input.length() - 1) << std::endl;
	else	
		std::cout << "double: " <<std::fixed << std::setprecision(1) << (num) << std::endl;
	//Debug
	// std::cout << "double print" << std::endl;
}

int checkValue(const std::string &input)
{
	if((input.length() > 1 && !isdigit(input[0]) && !isdigit(input[1])) && (input.substr(0,3) != "nan" && input.substr(0,4) != "-inf" && input.substr(0,4) != "+inf"))
		return -2;
	else
	{
		if(checkChar(input))
			return 1;
		else if(checkInt(input))
			return 2;
		else if(checkFloat(input))
			return 3;
		else
			return 4;
	}
}

void ScalarConverter::convert(const std::string& input)
{
	int res =checkValue(input);
	// std::cout << res << std::endl;
	switch (res)
	{
	case 1:convertChar(input);break;
	case 2: convertInt(input); break;
	case 3: convertFloat(input); break;
	case 4: convertDouble(input); break;
	default: std::cout << "Invalid input" << std::endl;
		break;
	}	
}

