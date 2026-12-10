/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:28:11 by buehara           #+#    #+#             */
/*   Updated: 2026/12/10 02:06:35 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie*	bob;

	bob = newZombie("Bob");
	bob->announce();
	delete bob;

	randomChump("Fred");
	return 0;
};
