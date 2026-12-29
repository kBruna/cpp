/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaoriuehara <buehara@student.42sp.org.br>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:22:17 by kaoriuehara       #+#    #+#             */
/*   Updated: 2026/12/29 17:37:43 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/DiamondTrap.hpp"
#include <string>
#include <iostream>

DiamondTrap::DiamondTrap()
	: ClapTrap("DiamondTrap_clap_name"),
	ScavTrap("DiamondTrap"),
	FragTrap("DiamondTrap"),
	_name("DiamondTrap")
{
	this->_energyPoints = 50;
	std::cout << this->_name << ", the DiamondTrap, was created!" << std::endl;
}

DiamondTrap::DiamondTrap( std::string name )
	: ClapTrap(name + "_clap_name"),
	ScavTrap(name),
	FragTrap(name),
	_name(name)
{
	this->_energyPoints = 50;
	std::cout << this->_name << ", the DiamondTrap, was created!" << std::endl;
}

DiamondTrap::DiamondTrap( const DiamondTrap &other )
	: ClapTrap( other ),
	ScavTrap( other ),
	FragTrap( other ),
	_name(other._name)
{
	std::cout << this->_name << " copied!" << std::endl;
}

DiamondTrap&	DiamondTrap::operator=( const DiamondTrap &other )
{
	if ( this != &other )
	{
		this->_name = other._name;
		ClapTrap::operator=(other);
		std::cout << this->_name << " copy assigned!" << std::endl;
	}
	return (*this);
}

DiamondTrap::~DiamondTrap( void )
{
	std::cout << this->_name << ", the DiamondTrap, was deleted!" << std::endl;
}

void	DiamondTrap::printStatus( void )
{
	std::cout << "Name: " << this->_name << std::endl;
	std::cout << "HitPoints: " << this->_hitPoints << std::endl;
	std::cout << "Energy: " << this->_energyPoints << std::endl;
	std::cout << "Attack: " << this->_attackDamage << std::endl;
}

void	DiamondTrap::attack( const std::string &attack )
{
	unsigned int	energy;
	unsigned int	force;

	energy = _energyPoints;
	force = _attackDamage;
	if (energy > 0)
	{
		std::cout << this->_name << ", The DiamondTrap, attacks " << attack
			<< " with " << force << " points of damage!" << std::endl;
		this->_energyPoints--;
	}
	else
		std::cout << this->_name << " has no energy points left..." << std::endl;
}

void	DiamondTrap::whoAmI( void )
{
	std::cout << "My name is " << this->_name
		<< ", and my ClapTrap name is " << ClapTrap::_name
		<< ". Nice to meet you I guess..." << std::endl;
}
