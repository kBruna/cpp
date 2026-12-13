/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:27:29 by buehara           #+#    #+#             */
/*   Updated: 2026/12/13 16:12:27 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <string>
#include <iostream>

Harl::Harl() {}

Harl::~Harl() {}

void	Harl::debug( void )
{
	std::cout << "[ DEBUG ]: "
		<< "I love having extra bacon for my "
		<< "7XL-double-cheese-triple-pickle-special-ketchup burger. "
		<< "I really do!" << std::endl;
}

void	Harl::info( void )
{
	std::cout << "[ INFO ]: "
		<< "I cannot believe adding extra bacon costs more money. "
		<< "You didn’t put enough bacon in my burger! "
		<< "If you did, I wouldn’t be asking for more!" << std::endl;
}

void	Harl::warning( void )
{
	std::cout << "[ WARNING ]: "
		<< "I think I deserve to have some extra bacon for free. "
		<< "I’ve been coming for years, whereas you started working "
		<< "here just last month." << std::endl;
}

void	Harl::error( void )
{
	std::cout << "[ ERROR ]: "
		<< "This is unacceptable! I want to speak to the manager now."
		<< std:: endl;
}

void	Harl::complain( std::string level )
{
	const OptionTable table[4] = {
		{ "DEBUG", &Harl::debug },
		{ "INFO", &Harl::info },
		{ "WARNING", &Harl::warning },
		{ "ERROR", &Harl::error },
	};

	for (std::size_t i = 0; i < 4; i++)
	{
		if (table[i].complain == level)
		{
			(this->*(table[i].action))();
			return ; 
		}
	}
	std::cout << "Harl has no complains for that level" << std::endl;
}
