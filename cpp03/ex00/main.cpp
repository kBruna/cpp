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
	ClapTrap	Fred;
	ClapTrap	Josh(Fred);

	std::cout << Fred.getName() << std::endl;
	std::cout << Josh.getName() << std::endl;
	Fred.setName("Fred");
	std::cout << Fred.getName() << std::endl;
	std::cout << Josh.getName() << std::endl;
	Fred.attack("Josh");
	Josh.takeDamage(2);
	Fred.beRepaired(5);
	Josh.beRepaired(20);
	Josh.beRepaired(1);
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
	Josh.attack("Fred");
	Josh.takeDamage(2);
	Josh.takeDamage(2);
	return (0);
}
