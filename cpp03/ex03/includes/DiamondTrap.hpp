/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaoriuehara <buehara@student.42sp.org.br>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:21:56 by kaoriuehara       #+#    #+#             */
/*   Updated: 2026/12/27 21:16:28 by kaoriuehara      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONGTRAP_HPP
# define DIAMONGTRAP_HPP

#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <string>
#include <iostream>

class DiamondTrap: private ScavTrap, private FragTrap
{
	private:
		std::string	_name;

	public:
		DiamondTrap();
		DiamondTrap( std::string name );
		DiamondTrap( const DiamondTrap &other );
		DiamondTrap	&operator=( const DiamondTrap &other );
		~DiamondTrap();

		void	printStatus( void );

		void	attack( const std::string &other );

		void	whoAmI( void );
};

#endif
