/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:39:11 by buehara           #+#    #+#             */
/*   Updated: 2026/12/27 21:25:38 by kaoriuehara      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ScavTrap.hpp"

ScavTrap::ScavTrap( void ) : ClapTrap()
{
	this->_name = "ScavTrap";
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	this->_attackDamage = 20;
	std::cout << this->getName() << " - ScavTrap's constructor called." << std::endl;
}

ScavTrap::ScavTrap( std::string name ) : ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	this->_attackDamage = 20;
	std::cout << this->getName() << " - ScavTrap's constructor called." << std::endl;
}

ScavTrap::ScavTrap( const ScavTrap &other ) : ClapTrap( other ) 
{
	std::cout << this->getName() << " - ScavTrap's copy made." << std::endl;
}

ScavTrap&	ScavTrap::operator=( const ScavTrap &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << this->getName() << " - ScavTrap's copy assignment made." << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << this->getName() << ", the ScavTrap, was destroyed!" << std::endl;
};

void	ScavTrap::attack( const std::string& attack )
{
	unsigned int	energy;
	unsigned int	force;

	energy = this->getEnergyPoints();
	force = this->getAttackDamage();
	if (energy > 0)
	{
		std::cout << this->getName() << ", the ScavTrap, attacks " << attack << ", causing " 
			<< force << " points of damage!" << std::endl;
		this->setEnergyPoints(energy - 1);
	}
	else
		std::cout << this->getName() << " has no energy points left!" << std::endl;
}

void	ScavTrap::guardGate( void )
{
	std::cout << this->getName() << " is on GateKeeper Mode!" << std::endl;
}
