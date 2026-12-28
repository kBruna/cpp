/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 19:39:48 by buehara           #+#    #+#             */
/*   Updated: 2026/12/28 01:15:35 by kaoriuehara      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/DiamondTrap.hpp"

int main( void )
{
	DiamondTrap Josh("Josh");
	DiamondTrap Fred;

	Josh.whoAmI();
	Josh.printStatus();
	Josh.attack("Fred");
	std::cout << std::endl;
	Fred = Josh;
	Fred.printStatus();
	Fred.attack("Josh");
	std::cout << std::endl;
	Fred.whoAmI();
	Fred.printStatus();
	std::cout << std::endl;
	DiamondTrap copy(Fred);
	copy.attack("Josh");
	copy.whoAmI();
	copy.printStatus();
	std::cout << std::endl;
	return (0);
}
