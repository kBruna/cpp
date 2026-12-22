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
#include <string>
#include <iostream>

// Canonical
ClapTrap::ClapTrap() : _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	this->setName("ClapTrap");
	std::cout << this->getName() << " created!" << std::endl;
}

ClapTrap::ClapTrap( std::string name )
	: _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << this->getName() << " created!" << std::endl;
}

ClapTrap::ClapTrap( const ClapTrap &other )
{
	std::cout << other.getName() << " copied!" << std::endl;
	this->setName(other.getName());
	this->setHitPoints(other.getHitPoints());
	this->setEnergyPoints(other.getEnergyPoints());
	this->setAttackDamage(other.getAttackDamage());
}

ClapTrap&	ClapTrap::operator=( const ClapTrap &other )
{
	if (this != &other)
	{
		std::cout << other.getName() << " copied!" << std::endl;
		this->setName(other.getName());
		this->setHitPoints(other.getHitPoints());
		this->setEnergyPoints(other.getEnergyPoints());
		this->setAttackDamage(other.getAttackDamage());
	}
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << this->getName() << " destroyed!" << std::endl;
}

// Setters
void	ClapTrap::setName( const std::string& name )
{
	this->_name = name;
}

void	ClapTrap::setHitPoints( const unsigned int hit )
{
	this->_hitPoints = hit;
}

void	ClapTrap::setEnergyPoints( const unsigned int energy )
{
	this->_energyPoints = energy;
}

void	ClapTrap::setAttackDamage( const unsigned int attack )
{
	this->_attackDamage = attack;
}

// Getters
std::string	ClapTrap::getName( void ) const
{
	return (this->_name);
}

unsigned int	ClapTrap::getHitPoints( void ) const
{
	return (this->_hitPoints);
}

unsigned int	ClapTrap::getEnergyPoints( void ) const
{
	return (this->_energyPoints);
}

unsigned int	ClapTrap::getAttackDamage( void ) const
{
	return (this->_attackDamage);
}

// Member Functions
void	ClapTrap::attack( const std::string& attack )
{
	unsigned int	energy;
	unsigned int	force;

	energy = this->getEnergyPoints();
	force = this->getAttackDamage();
	if (energy > 0)
	{
		std::cout << this->getName() << " attacks " << attack << ", causing " 
			<< force << " points of damage!" << std::endl;
		this->setEnergyPoints(energy - 1);
	}
	else
		std::cout << this->getName() << " has no energy points left!" << std::endl;
}

void	ClapTrap::takeDamage( unsigned int amount )
{
	int	health;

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
	
	health = this->getHitPoints();
	energy = this->getEnergyPoints();
	if (health <= 10 && energy > 0)
	{
		health += amount;
		if (health < 10)
		{
			std::cout << this->getName() << " recovered " << amount
				<< " of life and now has " << health << " of health!" << std::endl;
			this->setHitPoints(health);
		}
		else
		{
			std::cout << this->getName() << "'s life is full!" << std::endl;
			this->setHitPoints(10);
		}
		this->setEnergyPoints(energy - 1);
		std::cout << "Energy level: " << this->getEnergyPoints() << std::endl;
	}
	else if (health == 10)
		std::cout << this->getName() << "'s life is already full!" << std::endl;
	else
		std::cout << this->getName() << "'s energy is empty!" << std::endl;
}
