/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 20:42:30 by buehara           #+#    #+#             */
/*   Updated: 2026/12/20 21:55:21 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"
# include <string>
# include <iostream>

class FragTrap: public ClapTrap
{
	public:
		//Canonical
		FragTrap();
		FragTrap( std::string name );
		FragTrap( const FragTrap &other );
		FragTrap	&operator=( const FragTrap &other );
		~FragTrap();

		void	highFivesGuys( void );
};

#endif
