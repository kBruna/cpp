/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 20:42:30 by buehara           #+#    #+#             */
/*   Updated: 2026/12/27 20:46:47 by kaoriuehara      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"
# include <string>
# include <iostream>

class FragTrap: virtual public ClapTrap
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
