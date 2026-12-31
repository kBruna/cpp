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

#include "../includes/Brain.hpp"
#include "../includes/Dog.hpp"

Dog::Dog() : AAnimal("Dog"), _brain(new Brain())
{
	std::cout << "Dog was created!" << std::endl;
}

Dog::Dog( const std::string name ): AAnimal(name), _brain(new Brain())
{
	std::cout << this->type << ", the Dog, was created!" << std::endl;
}

Dog::Dog( const Dog &other ): AAnimal(other.type), _brain(other._brain)
{
	std::cout << this->type << ", the Dog, was copied!" << std::endl;
}

Dog	&Dog::operator=( const Dog &other )
{
	if (this != &other)
	{
		this->type = other.type;
		this->_brain = other._brain;
		std::cout << this->type << " was copy assigned!" << std::endl;
	}
	return (*this);
}

Dog::~Dog()
{
	delete _brain;
	std::cout << this->type << ", the Dog, went to the big farm." << std::endl;
}

void	Dog::makeSound( void ) const
{
	std::cout << "[ " << this->type << " ]: Bark! Bark!" << std::endl;
}

void	Dog::talkIdea( int index ) const
{
	std::cout << _brain->getIdeas(index) << std::endl;
}

void	Dog::teach( std::string idea ) const
{
	std::cout << _brain->setIdeas(idea) << std::endl;
}

void	Dog::spillTheTea( void ) const
{
	_brain->getAllIdeas();
}
