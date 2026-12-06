#include "PhoneBook.hpp"
#include <string>
#include <cctype>
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook()
{
	this->_index = 0;
	this->_total = 0;
}

PhoneBook::~PhoneBook() {}

void PhoneBook::addContact(Contact contact)
{
	this->_contact[this->_index] = contact;
	this->_index = (this->_index + 1) % 8;
	if (this->_total < 8)
		this->_total++;
}

void	PhoneBook::printContact(Contact contact)
{
	std::cout << "\tFirst Name: " << contact.getFirstName() << std::endl;
	std::cout << "\tLast Name: "<< contact.getLastName() << std::endl;
	std::cout << "\tPhone Number: " << contact.getNickname() << std::endl;
	std::cout << "\tNickname: " << contact.getPhoneNumber() << std::endl;
	std::cout << "\tDarkest Secret: " << contact.getDarkestSecret() << std::endl;
	std::cout << std::endl;
}


int	PhoneBook::getIndex()
{
	return this->_index;
}

int	PhoneBook::getTotal()
{
	return this->_total;
}

std::string	PhoneBook::formatString(std::string to_format)
{
	if (to_format.size() > 10)
	{
		to_format.resize(9);
		to_format += ".";
	}
	return (to_format);
}

void	PhoneBook::printContactSearch(int index)
{
	std::string	firstName = formatString(this->_contact[index].getFirstName());
	std::string lastName = formatString(this->_contact[index].getLastName());
	std::string nickName = formatString(this->_contact[index].getNickname());

	std::cout << std::setw(10) << index + 1 << "|"
		<< std::setw(10) << firstName << "|"
		<< std::setw(10) << lastName << "|"
		<< std::setw(10) << nickName << "|" << std::endl;
}

int	PhoneBook::printContactIndex(int index)
{
	if (index == 0)
		return (0);
	if ((index > 8 || index < 1) || index - 1 >= this->_total)
	{
		std::cout << "Index out of bounds." << std::endl;
		return (1);
	}
	PhoneBook::printContact(this->_contact[index - 1]);
	return (0);
}
