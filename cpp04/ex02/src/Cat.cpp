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

#include "../includes/Cat.hpp"
#include "../includes/Brain.hpp"

Cat::Cat() : AAnimal("Cat"), _brain(new Brain())
{
	std::cout << "A Cat has been created." << std::endl;
}

Cat::Cat( const std::string name ) : AAnimal(name), _brain(new Brain())
{
	std::cout << this->type << ", the Cat, has been created." << std::endl;
}

Cat::Cat( const Cat &other) : AAnimal(other.type), _brain(other._brain)
{
	std::cout << this->type << ", the Cat, has been copied." << std::endl;
}

Cat	&Cat::operator=( const Cat &other )
{
	if ( this != &other )
	{
		this->type = other.type;
		this->_brain = other._brain;
		std::cout << this->type << ", the Cat, was copy assigned." << std::endl;
	}
	return (*this);
}

Cat::~Cat()
{
	delete _brain;
	std::cout << this->type << " went to cat heaven." << std::endl;
}

void	Cat::makeSound( void ) const
{
	std::cout << "[ " << this->type << " ]: Miau" << std::endl;
}

void	Cat::talkIdea( int index ) const
{
	std::cout << _brain->getIdeas(index) << std::endl;
}

void	Cat::teach( std::string idea ) const
{
	std::cout << _brain->setIdeas(idea) << std::endl;
}

void	Cat::spillTheTea( void ) const
{
	_brain->getAllIdeas();
}
