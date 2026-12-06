#include "PhoneBook.hpp"
#include <string>
#include <sstream>
#include <iostream>
#include <cctype>
#include <cstdlib>
#include <iomanip>

void	ft_cmd_list()
{
	std::cout << "> Command [ ADD ] : save a new contact" << std::endl;
	std::cout << "> Command [ SEARCH ] : display a specific contact" << std::endl;
	std::cout << "> Command [ EXIT ] : Quits the program and don't save" << std::endl;
	std::cout << "\nCommand: " << std::endl;
}

std::string	getInput(std::string message)
{
	std::string	user_input;

	do {
		std::cout << message;
		std::getline(std::cin, user_input);
		if (user_input.empty())
			std::cout << "Invalid Input." << std::endl;
	} while (user_input.empty());
	return (user_input);
}

Contact	createContact()
{
	std::string	firstName;
	std::string	lastName;
	std::string	phoneNumber;
	std::string	nickName;
	std::string	darkSecret;

	std::cout << std::endl << "Add New Contact: " << std::endl;
	firstName = getInput("First Name: ");
	lastName = getInput("Last Name: ");
	phoneNumber = getInput("Phone Number: ");
	nickName = getInput("Nickname: ");
	darkSecret = getInput("Darkest Secret: ");
	std::cout << "\nNew Contact created!" << std::endl;

	Contact contact(firstName, lastName, phoneNumber, nickName, darkSecret);
	return (contact);
}

void	ft_search(PhoneBook phonebook)
{
	int	total = phonebook.getTotal();
	int	index = 0;
	std::string	temp;

	if (!total)
	{
		std::cout << "No contact registered." << std::endl;
		return ;
	}
	std::cout << std::endl << std::setw(10) << "Index" << "|"
		<< std::setw(10) << "First Name" << "|"
		<< std::setw(10) << "Last Name" << "|"
		<< std::setw(10) << "Nickname" << "|" << std::endl;
	for (int i = 0; i < total; i++)
		phonebook.printContactSearch(i);
	do {
		while (true) {
			std::cout << "\nSelect Contact Index: (Type '0' to exit)\n";
			if (!std::getline(std::cin, temp))
			{
				break ;
			}
			std::stringstream ss(temp);
			char extra;
			if ((ss >> index) && !(ss >> extra))
				break ;
			std::cout << "Invalid input" << std::endl;
		}
	} while (phonebook.printContactIndex(index));
}

std::string	get_input()
{
	std::string	user_input;

	if(!std::getline(std::cin, user_input))
	{
		if (std::cin.eof()) {
			std::cout << "EOF detected (Ctrl + D). Exiting clearly." << std::endl;
		}
		else {
			std::cout << "Stream error occured." << std::endl;
		}
		return (std::string());
	}
	return (user_input);
}

int	main()
{
	int			len;
	PhoneBook	phonebook;
	std::string	user_input;

	std::cout << "Welcome to the PhoneBook!\n\n";
	std::cout << "This program accepts three commands:" << std::endl;
	do
	{
		ft_cmd_list();
		user_input = get_input();
		if (user_input.empty())
			break ;
		len = user_input.length();
		for (int i = 0; i < len; i++)
			user_input[i] = toupper(user_input[i]);
		if (user_input.empty() || (user_input != "ADD"
					&& user_input != "SEARCH" && user_input != "EXIT"))
		{
			std::cout << "Invalid command." << std::endl << std::endl;
			continue ;
		}
		if (user_input == "ADD")
		{
			Contact contact = createContact();
			phonebook.addContact(contact);
			std::cout << "\n\t -> Registered contact: " << std::endl;
			phonebook.printContact(contact);
		}
		else if (user_input == "SEARCH")
		{
			ft_search(phonebook);
		}
	} while (user_input != "EXIT");
	std::cout << "\nThank you for using PhoneBook!" << std::endl;
	return (0);
}
