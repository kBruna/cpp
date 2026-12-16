/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:43:28 by buehara           #+#    #+#             */
/*   Updated: 2026/12/15 22:02:08 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed() : _rawBits(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed( const int value ) : _rawBits(value << _fracBits)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed( const float value )
	: _rawBits(static_cast<int>(roundf(value * (1 << _fracBits)))) 
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
	if (this != &other)
	{
		std::cout << "Copy constructor called" << std::endl;
		this->_rawBits = other.getRawBits();
	}
	else {
		std::cout << "Copy assignment failed. Same object." << std::endl;
	}
}

Fixed& Fixed::operator=(const Fixed &other)
{
	if (this != &other)
	{
		std::cout << "Copy assignment operator called" << std::endl;
		this->_rawBits = other.getRawBits();
	}
	else {
		std::cout << "Copy assignment failed. Same object." << std::endl;
	}
	return *this;
}

std::ostream &operator<<( std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return (out);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int	Fixed::getRawBits( void ) const
{
	return this->_rawBits;
}

void	Fixed::setRawBits( int const raw )
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_rawBits = raw;
}

float	Fixed::toFloat( void ) const
{
	return static_cast<float>(this->getRawBits()) / (1 << _fracBits);
}

int		Fixed::toInt( void ) const
{
	return (this->getRawBits() >> _fracBits);
}
