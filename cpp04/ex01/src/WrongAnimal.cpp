#include "../includes/WrongAnimal.hpp"

WrongAnimal::WrongAnimal(): type("WrongAnimal")
{
	std::cout << "An WrongAnimal was created... Not sure which one." << std::endl;
}

WrongAnimal::WrongAnimal( const std::string name ): type(name)
{
	std::cout << this->type << ", an WrongAnimal, was created..." << std::endl;
}

WrongAnimal::WrongAnimal( const WrongAnimal &other ): type(other.type)
{
	std::cout << this->type << ", an WrongAnimal, was copied..." << std::endl;
}

WrongAnimal	&WrongAnimal::operator=( const WrongAnimal &other )
{
	if ( this != &other )
	{
		this->type = other.type;
		std::cout << this->type << " was copy assigned..." << std::endl;
	}
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << this->type
		<< ", ObjectType WrongAnimal, was cleaned from memory." << std::endl;
}

std::string	WrongAnimal::getType( void ) const
{
	return this->type;
}

void	WrongAnimal::makeSound( void ) const
{
	std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
}
