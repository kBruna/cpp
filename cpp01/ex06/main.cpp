/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:53:05 by buehara           #+#    #+#             */
/*   Updated: 2026/12/13 16:15:24 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <string>
#include <iostream>

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cout << "Usage: " << argv[0] << " <filter>" << std::endl;
		return (1);
	}

	Harl	harl;
	
	std::string levels[4] = { "DEBUG", "INFO", "WARNING", "ERROR"};
	std::string input(argv[1]);
	int			level = -1;

	for (std::size_t i = 0; i < 4; i++)
	{
		if (input == levels[i])
			level = i;
	}
	if (level == -1)
		level = 4;
	
	switch(level)
	{
		case DEBUG:
			harl.complain("DEBUG");
		case INFO:
			harl.complain("INFO");
		case WARNING:
			harl.complain("WARNING");
		case ERROR:
			harl.complain("ERROR");
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]"
				<< std::endl;
	}
	return (0);
}
