/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 19:39:48 by buehara           #+#    #+#             */
/*   Updated: 2026/12/22 21:28:14 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/FragTrap.hpp"

int main( void )
{
	FragTrap	Fred;
	FragTrap	Josh;

	Josh.setName("Josh");
	std::cout << "Fred's name: " << Fred.getName() << std::endl;
	std::cout << "Josh's name: " << Josh.getName() << std::endl;
	Fred.setName("Fred");
	Josh = Fred;
	std::cout << "Fred's name: " << Fred.getName() << std::endl;
	std::cout << "Josh's name: " << Josh.getName() << std::endl;
	Josh.setName("Josh");
	Fred.beRepaired(100);
	Fred.highFivesGuys();
	Fred.attack("Josh");
	Fred.takeDamage(50);
	return (0);
}
