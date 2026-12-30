/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:56:28 by buehara           #+#    #+#             */
/*   Updated: 2026/12/30 15:56:31 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Animal.hpp"
#include "../includes/Cat.hpp"

Cat::Cat() : Animal("Cat")
{
	std::cout << "A Cat has been created." << std::endl;
}

Cat::Cat( const std::string name ) : Animal(name)
{
	std::cout << this->type << ", the Cat, has been created." << std::endl;
}

Cat::Cat( const Cat &other) : Animal(other.type)
{
	std::cout << this->type << ", the Cat, has been copied." << std::endl;
}

Cat	&Cat::operator=( const Cat &other )
{
	if ( this != &other )
	{
		this->type = other.type;
		std::cout << this->type << ", the Cat, was copy assigned." << std::endl;
	}
	return (*this);
}

Cat::~Cat()
{
	std::cout << this->type << " went to cat heaven." << std::endl;
}

void	Cat::makeSound( void ) const
{
	std::cout << "[ " << this->type << " ]: Miau" << std::endl;
}
