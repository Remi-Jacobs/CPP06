/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/03 16:41:55 by ojacobs           #+#    #+#             */
/*   Updated: 2025/04/05 15:49:02 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>  // For strtod
#include <cctype>   // For isdigit
#include <cstring>  // For strcmp

bool isChar(const std::string& input)
{
    if(input.length() == 1 && isprint(input[0]) && !isdigit(input[0]))
        return true;
    return false;
}

bool isInt(const std::string& input)
{
    for(int i = 0; i < input.length(); i++)
    {    if(!isdigit(input[i]) && (i != 0 && input[i] !='-'))
            return false;
    }
    return true;
}

bool isFloat(const std::string& input)
{
    if (input.find('f') != std::string::npos && input != "+inf" && input != "-inf") 
    {
        return true;
    }
    return false;
}

int main() {
    std::string input;
    std::cout << "Enter a value: ";
    std::cin >> input;

    if (isChar(input)) {
        std::cout << "Detected type: char\n";
    } else if (isInt(input)) {
        std::cout << "Detected type: int\n";
    } else if (isFloat(input)) {
        std::cout << "Detected type: float\n";
    } else {
        std::cout << "Detected type: double\n";
    }

    return 0;
}