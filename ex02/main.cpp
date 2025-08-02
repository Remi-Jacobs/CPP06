/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ojacobs <ojacobs@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 19:05:18 by ojacobs           #+#    #+#             */
/*   Updated: 2025/04/09 19:31:44 by ojacobs          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base * generate(void)
{
	srand(static_cast<unsigned int>(time(0)));
	
	int random = (rand() % 3) + 1;
	// Base * result;
	switch (random)
	{
	case 1: return new A();
	case 2: return new B(); 
	case 3: return new C(); 
	default: return 0;
	}
	
}

void identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "C" << std::endl;
	else
		std::cout << "Unknown probably NULL" << std::endl;
}

// void identify(Base& p) {
// 	try
// 	{
// 		(void)dynamic_cast<A&>(p);  // using void to silence compiler warning of unused variable
// 		std::cout << "A" << std::endl;
// 		return;
// 	} 
// 	catch (const std::exception&) {}

// 	try {
// 		(void)dynamic_cast<B&>(p);
// 		std::cout << "B" << std::endl;
// 		return;
// 	} 
// 	catch (const std::exception&) {}

// 	try {
// 		(void)dynamic_cast<C&>(p);
// 		std::cout << "C" << std::endl;
// 		return;
// 	} 
// 	catch (const std::exception& e) 
// 	{
// 		std::cout <<  e.what() << std::endl;
// 	}
// 	// std::cout << "Unknown type" << std::endl;
// }

// void identify(Base& p) {
// 	try
// 	{
// 		(void)dynamic_cast<A&>(p);  // using void to silence compiler warning of unused variable
// 		std::cout << "A" << std::endl;
// 		return;
// 	} 
// 	catch (const std::exception&) {}

// 	try {
// 		(void)dynamic_cast<B&>(p);
// 		std::cout << "B" << std::endl;
// 		return;
// 	} 
// 	catch (const std::exception&) {}

// 	try {
// 		(void)dynamic_cast<C&>(p);
// 		std::cout << "C" << std::endl;
// 		return;
// 	} 
// 	catch (const std::exception& e) 
// 	{
// 		std::cout <<  e.what() << std::endl;
// 	}
// 	// std::cout << "Unknown type" << std::endl;
// }

void identify(Base& p)
{
    try {
        (void)dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
    } catch (std::exception&) {
        try {
            (void)dynamic_cast<B&>(p);
            std::cout << "B" << std::endl;
        } catch (std::exception&) {
            try {
                (void)dynamic_cast<C&>(p);
                std::cout << "C" << std::endl;
            } catch (std::exception& e) {
                std::cout << e.what() << std::endl;
            }
        }
    }
}

// void identify(Base& p)
// {
// 	if (dynamic_cast<A*>(&p))
// 		std::cout << "A" << std::endl;
// 	else if (dynamic_cast<B*>(&p))
// 		std::cout << "B" << std::endl;
// 	else if (dynamic_cast<C*>(&p))
// 		std::cout << "C" << std::endl;
// 	else
// 		std::cout << "Unknown" << std::endl;
// }

int main()
{
	Base *ptr = generate();
	Base *ptr1 = 0;
	identify (ptr);
	identify (ptr1);
	identify (*ptr);
	identify (*ptr1);
	delete ptr;
	return 0;
}