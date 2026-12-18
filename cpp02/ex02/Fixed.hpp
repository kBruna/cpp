/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:35:28 by buehara           #+#    #+#             */
/*   Updated: 2026/12/18 00:34:12 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <ostream>

class Fixed
{
	private:
		int					_rawBits;
		static const int	_fracBits = 8;
	public:
		Fixed();
		Fixed( const int value );
		Fixed( const float value );
		Fixed( const Fixed &other );

		Fixed	&operator=( const Fixed &other );
		bool   	operator<( const Fixed &right ) const;
		bool   	operator>( const Fixed &right ) const;
		bool   	operator<=( const Fixed &right ) const;
		bool   	operator>=( const Fixed &right ) const;
		bool   	operator==( const Fixed &right ) const;
		bool   	operator!=( const Fixed &right ) const;
		Fixed	operator+( const Fixed &right ) const;
		Fixed	operator-( const Fixed &right ) const;
		Fixed	operator*( const Fixed &right ) const;
		Fixed	operator/( const Fixed &right ) const;

		// Prefix
		Fixed	&operator++( void );
		Fixed	&operator--( void );

		// Posfix
		Fixed	operator++( int );
		Fixed	operator--( int );

		static Fixed	&min(Fixed &left, Fixed &right);
		static Fixed	&max(Fixed &left, Fixed &right);
		static const Fixed	&min(const Fixed &left, const Fixed &right);
		static const Fixed	&max(const Fixed &left, const Fixed &right);

		~Fixed();

		int		getRawBits( void ) const;
		void	setRawBits( int const raw );
		float	toFloat( void ) const;
		int		toInt( void ) const;
};

std::ostream&	operator<<( std::ostream &out, const Fixed &value);
#endif
