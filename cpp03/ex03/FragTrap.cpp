/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:39:11 by buehara           #+#    #+#             */
/*   Updated: 2026/12/27 21:26:49 by kaoriuehara      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/FragTrap.hpp"

FragTrap::FragTrap( void ) : ClapTrap()
{
	this->_name = "FragTrap";
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << this->getName() << " - The FragTrap's constructor called." << std::endl;
}

FragTrap::FragTrap( std::string name ) : ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << this->getName() << " - The FragTrap's constructor called." << std::endl;
}

FragTrap::FragTrap( const FragTrap &other ) : ClapTrap( other ) 
{
	std::cout << this->getName() << " copy made." << std::endl;
}

FragTrap&	FragTrap::operator=( const FragTrap &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << this->getName() << " copy assignment made." << std::endl;
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << this->getName() << " - The FragTrap, was destroyed!" << std::endl;
};

void	FragTrap::highFivesGuys( void )
{
	std::cout << this->getName() << " says: Give me HI-FIVE, GUYS!" << std::endl;
}
