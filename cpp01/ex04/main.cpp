/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 21:08:52 by buehara           #+#    #+#             */
/*   Updated: 2026/12/13 11:52:34 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <fstream>

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cout << "Usage: " << argv[0] 
			<< " <filename> <original string> <new string>" << std::endl;
		return (1);
	}

	if (!argv[2][0] || !argv[3][0])
	{
		std::cout << "Empty arrays are not accepted." << std::endl;
		return (1);
	}
	
	std::string	input_file(argv[1]);
	std::ifstream	input(input_file.c_str());
	if (!input)
	{
		std::cout << "Error: Could not open " << input_file << std::endl;
		return (1);
	}

	std::ofstream	output((input_file + ".replace").c_str());
	if (!output)
	{
		input.close();
		std::cout << "Error: Could not open " 
			<< input_file + ".replace" << std::endl;
		return (1);
	}

	std::string				str_old(argv[2]);
	std::string				std_new(argv[3]);
	std::string				line;
	std::string::size_type	pos;
	std::string::size_type	size = str_old.length();
	while (std::getline(input, line))
	{
		while ((pos = line.find(str_old)) != std::string::npos)
		{
			line.erase(pos, size);
			line.insert(pos, std_new);
		}
		output << line << '\n';
	}

	input.close();
	output.close();
	
	std::cout << "Finishing program." << std::endl;
	return (0);
}

