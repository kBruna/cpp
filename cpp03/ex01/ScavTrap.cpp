/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:39:11 by buehara           #+#    #+#             */
/*   Updated: 2026/12/20 22:05:49 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ScavTrap.hpp"

ScavTrap::ScavTrap( void ) : ClapTrap()
{
	this->_name = "ScavTrap";
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	this->_attackDamage = 20;
	std::cout << this->_name << " - ScavTrap's constructor called." << std::endl;
}

ScavTrap::ScavTrap( std::string name ) : ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	this->_attackDamage = 20;
	std::cout << this->_name << " - ScavTrap's constructor called." << std::endl;
}

ScavTrap::ScavTrap( const ScavTrap &other ) : ClapTrap( other ) 
{
	std::cout << this->_name << " - ScavTrap's copy made." << std::endl;
}

ScavTrap&	ScavTrap::operator=( const ScavTrap &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << this->_name << ", ScavTrap's copy assignment created." << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << this->_name << ", the ScavTrap, was destroyed!" << std::endl;
};

void	ScavTrap::attack( const std::string& attack )
{
	unsigned int	energy;
	unsigned int	force;

	energy = this->_energyPoints;
	force = this->_attackDamage;
	if (energy > 0)
	{
		std::cout << this->_name << ", the ScavTrap, attacks " << attack << ", causing " 
			<< force << " points of damage!" << std::endl;
		this->_energyPoints--;
	}
	else
		std::cout << this->_name << " has no energy points left!" << std::endl;
}

void	ScavTrap::guardGate( void )
{
	std::cout << this->_name << " is on GateKeeper Mode!" << std::endl;
}
