/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:11:06 by buehara           #+#    #+#             */
/*   Updated: 2026/12/12 02:09:39 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include <string>

Weapon::Weapon() {};
Weapon::Weapon(std::string type): _type(type) {};

Weapon::~Weapon() {};

Weapon::Weapon(const Weapon& weapon) : _type(weapon._type) {}

Weapon& Weapon::operator=(const Weapon& weapon)
{
	this->_type = weapon._type;
	return (*this);
}

void	Weapon::setType(std::string type) 
{
	_type = type;
}

std::string	Weapon::getType() const
{
	return this->_type;
};
