/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:43:28 by buehara           #+#    #+#             */
/*   Updated: 2026/12/18 00:55:35 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed() : _rawBits(0) {}

Fixed::Fixed( const int value ) : _rawBits(value << _fracBits) {}

Fixed::Fixed( const float value )
	: _rawBits(static_cast<int>(roundf(value * (1 << _fracBits)))) {}

Fixed::Fixed( const Fixed &other )
{
	if (this != &other)
	{
		this->_rawBits = other.getRawBits();
	}
	else {
		std::cout << "Copy assignment failed. Same object." << std::endl;
	}
}

Fixed& Fixed::operator=( const Fixed &other )
{
	if (this != &other)
	{
		this->_rawBits = other.getRawBits();
	}
	else {
		std::cout << "Copy assignment failed. Same object." << std::endl;
	}
	return *this;
}

bool	Fixed::operator<( const Fixed &right ) const
{
	return this->getRawBits() < right.getRawBits();
}

bool	Fixed::operator>( const Fixed &right ) const
{
	return this->getRawBits() > right.getRawBits();
}

bool	Fixed::operator>=( const Fixed &right ) const
{
	return this->getRawBits() >= right.getRawBits();
}

bool	Fixed::operator<=( const Fixed &right ) const
{
	return this->getRawBits() <= right.getRawBits();
}

bool	Fixed::operator==( const Fixed &right ) const
{
	return this->getRawBits() == right.getRawBits();
}

bool	Fixed::operator!=( const Fixed &right ) const
{
	return this->getRawBits() != right.getRawBits();
}

Fixed Fixed::operator+( const Fixed &right ) const
{
	Fixed	result;
	result.setRawBits(this->toFloat() + right.toFloat());
	return (result);
}

Fixed Fixed::operator-( const Fixed &right ) const
{
	Fixed	result;
	result.setRawBits(this->toFloat() - right.toFloat());
	return (result);
}

Fixed Fixed::operator*( const Fixed &right ) const
{
	Fixed	result(this->toFloat() * right.toFloat());
	return (result);
}

Fixed Fixed::operator/( const Fixed &right ) const
{
	if (right.getRawBits() == 0)
	{
		std::cout << "Error: Division by zero." << std::endl;
		return (Fixed());
	}
	Fixed	result;
	result.setRawBits(this->toFloat() / right.toFloat());
	return (result);
}

Fixed&	Fixed::operator++( void )
{
	this->_rawBits = this->_rawBits + 1;
	return (*this);
}

Fixed	Fixed::operator++( int )
{
	Fixed	old(*this);
	this->_rawBits = this->_rawBits + 1;
	return (old);
}

Fixed&	Fixed::operator--( void )
{
	this->_rawBits = this->_rawBits - 1;
	return (*this);
}

Fixed	Fixed::operator--( int )
{
	Fixed	old(*this);
	this->_rawBits = this->_rawBits - 1;
	return (old);
}

Fixed&	Fixed::min(Fixed &left, Fixed &right)
{
	if (left < right)
		return (left);
	return (right);
}

Fixed&	Fixed::max(Fixed &left, Fixed &right)
{
	if (left > right)
		return (left);
	return (right);
}

const Fixed&	Fixed::min(const Fixed &left, const Fixed &right)
{
	if (left < right)
		return (left);
	return (right);
}

const Fixed&	Fixed::max(const Fixed &left, const Fixed &right)
{
	if (left > right)
		return (left);
	return (right);
}

std::ostream&	operator<<( std::ostream &out, const Fixed &value )
{
	out << value.toFloat();
	return (out);
}

Fixed::~Fixed() {}

int	Fixed::getRawBits( void ) const
{
	return this->_rawBits;
}

void	Fixed::setRawBits( int const raw )
{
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
