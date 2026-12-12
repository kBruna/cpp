/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:34:37 by buehara           #+#    #+#             */
/*   Updated: 2026/12/12 02:28:38 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
#include "Weapon.hpp"
#include <string>
#include <iostream>

HumanB::HumanB(std::string name): _name(name) 
{
	this->_weapon = NULL;
};

HumanB::~HumanB() {};

void	HumanB::setWeapon(Weapon &weapon)
{
	this->_weapon = &weapon;
};

void	HumanB::attack()
{
	if (_weapon)
		std::cout << this->_name << " attacks with their " 
			<< this->_weapon->getType() << std::endl;
};
