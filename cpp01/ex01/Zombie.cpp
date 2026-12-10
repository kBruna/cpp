/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:29:15 by buehara           #+#    #+#             */
/*   Updated: 2026/12/10 20:20:35 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <string>
#include <iostream>

//Create
Zombie::Zombie() {}

Zombie::Zombie(std::string name): _name(name) 
{
	std::cout << name << " rises!" << std::endl;
}


// Destructor
Zombie::~Zombie()
{
	std::cout << this->_name << " was destroyed." << std::endl;
}

// Set
void	Zombie::setName(std::string name)
{
	this->_name = name;
}

// General
void	Zombie::announce(void)
{
	std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

