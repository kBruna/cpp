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
	std::cout << other._name << " copy done!" << std::endl;
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
}

ClapTrap&	ClapTrap::operator=( const ClapTrap &other )
{
	if (this != &other)
	{
		std::cout << other._name << " copy assignment done!" << std::endl;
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
	int	health;

	health = this->_hitPoints;
	if (health)
	{
		health -= amount;
		if (health <= 0)
		{
			this->_hitPoints = 0;
			std::cout << this->_name << "'s life is 0." << std::endl;
		}
		else
		{
			this->_hitPoints = health;
			std::cout << this->_name << " has " << health << " of life left"
				<< std::endl;
		}
	}
	else {
		std::cout << this->_name << " is already dead..." << std::endl;
	}
}

void	ClapTrap::beRepaired( unsigned int amount )
{
	int	health;
	int	energy;
	
	health = this->_hitPoints;
	energy = this->_energyPoints;
	if (health <= 10 && energy > 0)
	{
		health += amount;
		if (health < 10)
		{
			std::cout << this->_name << " recovered " << amount
				<< " of life and now has " << health << " of health!" << std::endl;
			this->_hitPoints = health;
		}
		else
		{
			std::cout << this->_name << "'s life is full!" << std::endl;
			this->_hitPoints = 10;
		}
		this->_energyPoints--;
		std::cout << "Energy level: " << this->_energyPoints << std::endl;
	}
	else if (health == 10)
		std::cout << this->_name << "'s life is already full!" << std::endl;
	else
		std::cout << this->_name << "'s energy is empty!" << std::endl;
}
