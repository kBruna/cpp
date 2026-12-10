/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:48:11 by buehara           #+#    #+#             */
/*   Updated: 2026/12/10 20:10:49 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <sstream>

Zombie* zombieHorde(int N, std::string name)
{
	Zombie 				*horde;
	std::ostringstream	oss;

	horde = new Zombie[N];
	for (int i = 0; i < N; i++)
	{
		oss << name << "_#" << (i + 1);
		horde[i].setName(oss.str());
		oss.clear();
		oss.str("");
	}
	return (horde);
}
