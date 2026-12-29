/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:42:05 by buehara           #+#    #+#             */
/*   Updated: 2026/12/20 00:13:18 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ClapTrap.hpp"

// Canonical
ClapTrap::ClapTrap() : _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	this->_name = "ClapTrap";
	std::cout << this->_name << " created!" << std::endl;
}

ClapTrap::ClapTrap( std::string name )
	: _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << this->_name << " created!" << std::endl;
}

ClapTrap::ClapTrap( const ClapTrap &other )
{
	std::cout << other._name << " copied!" << std::endl;
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
}

ClapTrap&	ClapTrap::operator=( const ClapTrap &other )
{
	if (this != &other)
	{
		std::cout << other._name << " copied!" << std::endl;
		this->_name = other._name;
		this->_hitPoints = other._hitPoints;
		this->_energyPoints = other._energyPoints;
		this->_attackDamage = other._attackDamage;
	}
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << this->_name << " destroyed!" << std::endl;
}

// Member Functions
void	ClapTrap::attack( const std::string& attack )
{
	unsigned int	energy;
	unsigned int	force;

	energy = this->_energyPoints;
	force = this->_attackDamage;
	if (energy > 0)
	{
		std::cout << this->_name << " attacks " << attack << ", causing " 
			<< force << " points of damage!" << std::endl;
		this->_energyPoints--;
	}
	else
		std::cout << this->_name << " has no energy points left!" << std::endl;
}

void	ClapTrap::takeDamage( unsigned int amount )
{
	int	health = 0;

	health = this->getHitPoints();
	if (health)
	{
		health -= amount;
		if (health <= 0)
		{
			this->setHitPoints(0);
			std::cout << this->getName() << "'s life is 0." << std::endl;
		}
		else
		{
			this->setHitPoints(health);
			std::cout << this->getName() << " has " << health << " of life left"
				<< std::endl;
		}
	}
	else {
		std::cout << this->getName() << " is already dead..." << std::endl;
	}
}

void	ClapTrap::beRepaired( unsigned int amount )
{
	int	health;
	int	energy;
	
	energy = this->getEnergyPoints();
	if (energy > 0)
	{
		health = this->getHitPoints();
		health += amount;
		std::cout << this->getName() << " recovered " << amount
			<< " of life and now has " << health << " of health!" << std::endl;
		this->setHitPoints(health);
		this->setEnergyPoints(energy - 1);
		std::cout << "Energy level: " << this->getEnergyPoints() << std::endl;
	}
	else
		std::cout << this->getName() << "'s energy is empty!" << std::endl;
}
