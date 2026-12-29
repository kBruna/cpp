/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 19:39:48 by buehara           #+#    #+#             */
/*   Updated: 2026/12/29 17:37:55 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/DiamondTrap.hpp"

int main( void )
{
	DiamondTrap Josh("Josh");
	std::cout << std::endl;
	DiamondTrap Fred;

	std::cout << std::endl;
	std::cout << "====== Status =====" << std::endl;
	Josh.whoAmI();
	Josh.printStatus();
	std::cout << std::endl;

	Fred.whoAmI();
	Fred.printStatus();
	std::cout << std::endl;

	std::cout << "====== Attack =====" << std::endl;
	Josh.attack("Fred");
	Josh.printStatus();
	std::cout << std::endl;

	std::cout << "====== Assign Copy =====" << std::endl;
	Fred = Josh;
	std::cout << std::endl;
	Fred.printStatus();
	std::cout << std::endl;

	Fred.attack("Josh");
	Fred.printStatus();
	std::cout << std::endl;

	Fred.whoAmI();
	Fred.printStatus();
	std::cout << std::endl;

	std::cout << "====== Method Copy =====" << std::endl;
	DiamondTrap copy(Fred);
	std::cout << std::endl;
	copy.whoAmI();
	copy.attack("Josh");
	copy.printStatus();
	std::cout << std::endl;
	std::cout << "====== Destroy =====" << std::endl;
	return (0);
}
