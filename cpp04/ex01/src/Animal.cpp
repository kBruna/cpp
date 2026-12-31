#include "../includes/Animal.hpp"

Animal::Animal(): type("Animal")
{
	std::cout << "An Animal was created... Not sure which one." << std::endl;
}

Animal::Animal( const std::string name ): type(name)
{
	std::cout << this->type << ", an Animal, was created..." << std::endl;
}

Animal::Animal( const Animal &other ): type(other.type)
{
	std::cout << this->type << ", an Animal, was copied..." << std::endl;
}

Animal	&Animal::operator=( const Animal &other )
{
	if ( this != &other )
	{
		this->type = other.type;
		std::cout << this->type << " was copy assigned..." << std::endl;
	}
	return (*this);
}

Animal::~Animal()
{
	std::cout << this->type
		<< ", Object Type Animal, was cleaned from memory." << std::endl;
}

std::string	Animal::getType( void ) const
{
	return this->type;
}

void	Animal::makeSound( void ) const
{
	std::cout << "[ " << this->type
		<< " ]: Nope. I was not paid for that." << std::endl;
}
