/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:10:54 by buehara           #+#    #+#             */
/*   Updated: 2026/12/20 00:06:53 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/ClapTrap.hpp"
#include <string>
#include <iostream>

int	main(void)
{
	ClapTrap	Fred("Fred");
	ClapTrap	Josh(Fred);

	Fred.attack("Josh");
	std::cout << std::endl;
	Josh.takeDamage(2);
	std::cout << std::endl;
	Fred.beRepaired(5);
	std::cout << std::endl;
	Josh.beRepaired(20);
	Josh.beRepaired(1);
	std::cout << std::endl;
	Fred.takeDamage(10);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	Fred.beRepaired(1);
	std::cout << std::endl;
	Josh.attack("Fred");
	Josh.takeDamage(2);
	Josh.takeDamage(2);
	std::cout << std::endl;
	Fred = Josh;
	Fred.attack("Josh");
	Fred.beRepaired(1);
	return (0);
}
