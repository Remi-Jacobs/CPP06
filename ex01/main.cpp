/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 00:26:32 by ojacobs           #+#    #+#             */
/*   Updated: 2025/04/06 01:03:34 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serialization.hpp"

int main()
{
	Data sample; 
	sample.school = "St Bernadette";
	sample.founded = 1974;
	
	Data *sample1 = &sample; 
	// Serialization::serialize(sample);
	std::cout << &sample << std::endl;
	std::cout << sample1 << std::endl;
	
	uintptr_t serial = Serialization::serialize(sample1);
	std::cout << serial << std::endl;
	Data *sample2 = Serialization::deserialize(serial);
	std::cout << "sample2: "<< sample2 << std::endl;
	std::cout << "sample2: " <<  sample2->school << std::endl;
	std::cout << "sample2: " << sample2->founded << std::endl;
	
}