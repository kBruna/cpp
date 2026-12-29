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

#include "includes/ScavTrap.hpp"

int main( void )
{
	ScavTrap	Fred("Fred");
	std::cout << std::endl;
	ScavTrap	Josh("Josh");
	std::cout << std::endl;

	Fred.beRepaired(100);
	Fred.guardGate();
	Fred.attack("Josh");
	Fred.takeDamage(50);
	std::cout << std::endl;
	return (0);
}
