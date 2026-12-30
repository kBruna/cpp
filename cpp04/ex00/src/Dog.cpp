/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:56:36 by buehara           #+#    #+#             */
/*   Updated: 2026/12/30 15:56:38 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Animal.hpp"
#include "../includes/Dog.hpp"

Dog::Dog() : Animal("Dog")
{
	std::cout << "Dog was created!" << std::endl;
}

Dog::Dog( const std::string name ): Animal(name)
{
	std::cout << this->type << ", the Dog, was created!" << std::endl;
}

Dog::Dog( const Dog &other ): Animal(other.type)
{
	std::cout << this->type << ", the Dog, was copied!" << std::endl;
}

Dog	&Dog::operator=( const Dog &other )
{
	if (this != &other)
	{
		this->type = other.type;
		std::cout << this->type << " was copy assigned!" << std::endl;
	}
	return (*this);
}

Dog::~Dog()
{
	std::cout << this->type << " went to the big farm." << std::endl;
}

void	Dog::makeSound( void ) const
{
	std::cout << "[ " << this->type << " ]: Bark! Bark!" << std::endl;
}
