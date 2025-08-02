/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serialization.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 00:00:31 by ojacobs           #+#    #+#             */
/*   Updated: 2025/04/09 18:47:11 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <stdint.h>

struct Data
{
	std::string school;
	uintptr_t founded;
};

class Serialization
{
private:
	Serialization();
	Serialization(Serialization const &copy);
	Serialization& operator=(Serialization const &src);
	~Serialization();
public:
	static uintptr_t serialize(Data* ptr);
	static	Data* deserialize(uintptr_t raw);
};
