/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 19:39:48 by buehara           #+#    #+#             */
/*   Updated: 2026/12/29 17:18:08 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/FragTrap.hpp"

int main( void )
{
	FragTrap	fred("Fred");
	FragTrap	josh("Josh");

	std::cout << std::endl;
	fred.highFivesGuys();

	std::cout << std::endl;
	josh.highFivesGuys();
	
	std::cout << std::endl;
	fred.beRepaired(100);
	fred.attack("Josh");
	fred.takeDamage(50);

	std::cout << std::endl;
	josh = fred;
	josh.beRepaired(100);
	josh.attack("Josh");
	josh.takeDamage(50);
	
	std::cout << std::endl;
	FragTrap ed(fred);

	ed.beRepaired(100);
	ed.attack("Josh");
	ed.takeDamage(50);
	
	std::cout << std::endl;
	return (0);
}
