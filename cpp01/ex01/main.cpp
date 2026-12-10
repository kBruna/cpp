/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:28:11 by buehara           #+#    #+#             */
/*   Updated: 2026/12/10 19:00:39 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <string>
#include <iostream>

int	main(void)
{
	Zombie*	horde;
	int		N;

	N = 5;
	horde = zombieHorde(N, "Fred");

	for (int i = 0; i < N; i++)
		horde[i].announce();

	delete[] horde;
	return 0;
};
