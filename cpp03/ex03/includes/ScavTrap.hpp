/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 20:42:30 by buehara           #+#    #+#             */
/*   Updated: 2026/12/28 00:47:17 by kaoriuehara      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"
# include <string>
# include <iostream>

class ScavTrap: virtual public ClapTrap
{
	public:
		//Canonical
		ScavTrap();
		ScavTrap( std::string name );
		ScavTrap( const ScavTrap &other );
		ScavTrap	&operator=( const ScavTrap &other );
		~ScavTrap();

		virtual void	attack( const std::string &target );

		void	guardGate( void );
};

#endif
