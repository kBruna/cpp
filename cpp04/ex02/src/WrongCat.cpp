/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:56:28 by buehara           #+#    #+#             */
/*   Updated: 2026/12/30 15:56:31 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat")
{
	std::cout << "A WrongCat has been created." << std::endl;
}

WrongCat::WrongCat( const std::string name ) : WrongAnimal(name)
{
	std::cout << this->type << ", the WrongCat, has been created." << std::endl;
}

WrongCat::WrongCat( const WrongCat &other) : WrongAnimal(other.type)
{
	std::cout << this->type << ", the WrongCat, has been copied." << std::endl;
}

WrongCat	&WrongCat::operator=( const WrongCat &other )
{
	if ( this != &other )
	{
		this->type = other.type;
		std::cout << this->type << ", the WrongCat, was copy assigned." << std::endl;
	}
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << this->type << " went to WrongCat WrongHeaven." << std::endl;
}

void	WrongCat::makeSound( void ) const
{
	std::cout << "[ " << this->type << " ]: My name is Bond. James Bond." << std::endl;
}
