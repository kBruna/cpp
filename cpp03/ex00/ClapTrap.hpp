/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:12:05 by buehara           #+#    #+#             */
/*   Updated: 2026/12/18 20:45:24 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <string>

class ClapTrap
{
	private:
		std::string	_name;
		int			_hitPoints = 10;
		int			_energyPoints = 10;
		int			_attackDamage = 0;
	
	public:
		//Canonical
		ClapTrap();
		ClapTrap( std::string name );
		ClapTrap( const ClapTrap &other );
		ClapTrap	&operator=( const ClapTrap &other );
		~ClapTrap();

		//Get
		std::string	getName( void );
		int	getHitPoints( void );
		int	getEnergyPoints( void );
		int	getAttackDamage( void );

		//Set
		void	setName( const std::string &name );	
		void	setHitPoints( const int hit );
		void	setEnergyPoints( const int energy );
		void	setAttackDamage( const int attack );

		//Member Functions
		void	attack( const std::string& target );
		void	takeDamage( unsigned int amount );
		void	beRepaired( unsigned int amount );
}

#endif
