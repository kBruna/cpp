/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:12:05 by buehara           #+#    #+#             */
/*   Updated: 2026/12/27 21:04:47 by kaoriuehara      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <string>

class ClapTrap
{
	protected:
		std::string		_name;
		unsigned int	_hitPoints;
		unsigned int	_energyPoints;
		unsigned int	_attackDamage;
	
	public:
		//Canonical
		ClapTrap();
		ClapTrap( std::string name );
		ClapTrap( const ClapTrap &other );
		ClapTrap	&operator=( const ClapTrap &other );
		~ClapTrap();

		//Get
		std::string		getName( void ) const;
		unsigned int	getHitPoints( void ) const;
		unsigned int	getEnergyPoints( void ) const;
		unsigned int	getAttackDamage( void ) const;

		//Set
		void	setName( const std::string& name );
		void	setHitPoints( const unsigned int hit );
		void	setEnergyPoints( const unsigned int energy );
		void	setAttackDamage( const unsigned int attack );

		//Member Functions
		virtual void	attack( const std::string& target );
		void	takeDamage( unsigned int amount );
		void	beRepaired( unsigned int amount );
};

#endif
