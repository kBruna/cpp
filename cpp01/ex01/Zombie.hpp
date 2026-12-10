/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:34:53 by buehara           #+#    #+#             */
/*   Updated: 2026/12/10 20:08:39 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <string>

class Zombie
{
	private:
		std::string	_name;
	public:
		// Create
		Zombie();
		Zombie(std::string name);

		// Destructor
		~Zombie();

		// Set
		void	setName(std::string name);

		//General
		void	announce(void);
};

Zombie* zombieHorde(int N, std::string name);
#endif
