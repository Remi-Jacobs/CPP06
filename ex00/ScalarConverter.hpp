/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/31 18:50:03 by ojacobs           #+#    #+#             */
/*   Updated: 2025/04/05 22:38:26 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALAR_CONVERTER_HPP
#define SCALAR_CONVERTER_HPP

#include <iostream>
#include <limits.h>
#include <limits>
#include <iomanip>  
#include <cstdlib> 
#include <cfloat>

#define FLT_MIN __FLT_MIN__
#define FLT_MAX __FLT_MAX__

class ScalarConverter
{
	private:
	ScalarConverter();
	ScalarConverter(const ScalarConverter &src);
	ScalarConverter &operator=(const ScalarConverter &src);
	~ScalarConverter();
public:
static void convert (const std::string& input);
// void convertChar (std::string input);
// void convertInt (std::string input);
// void convertFloat (std::string input);
// void convertDouble (std::string input);
};


#endif