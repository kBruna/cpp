/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:26:50 by buehara           #+#    #+#             */
/*   Updated: 2026/12/11 20:46:11 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <iomanip>

int	main(void)
{
	std::string	brain;

	brain = "HI THIS IS BRAIN";

	std::string	*stringPTR = &brain;
	std::string &stringREF = brain;

	std::cout << std::setw(20) << "Start Program" << std::endl;
	std::cout << std::setw(20) << "Address" << std::endl;
	std::cout << "Address of brain:\t " << &brain << std::endl;
	std::cout << "Address of *stringPTR:\t " << stringPTR << std::endl;
	std::cout << "Address of &stringREF:\t " << &stringREF << std::endl;

	std::cout << std::endl << std::setw(20) << "Value" << std::endl;
	std::cout << "Value of brain:\t\t " << &brain << std::endl;
	std::cout << "Value of *stringPTR:\t " << stringPTR << std::endl;
	std::cout << "Value of &stringREF:\t " << &stringREF << std::endl;
	return (0);
}
