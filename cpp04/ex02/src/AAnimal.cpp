#include "../includes/AAnimal.hpp"

AAnimal::AAnimal(): type("AAnimal")
{
	std::cout << "An AAnimal was created... Not sure which one." << std::endl;
}

AAnimal::AAnimal( const std::string name ): type(name)
{
	std::cout << this->type << ", an AAnimal, was created..." << std::endl;
}

AAnimal::AAnimal( const AAnimal &other ): type(other.type)
{
	std::cout << this->type << ", an AAnimal, was copied..." << std::endl;
}

AAnimal	&AAnimal::operator=( const AAnimal &other )
{
	if ( this != &other )
	{
		this->type = other.type;
		std::cout << this->type << " was copy assigned..." << std::endl;
	}
	return (*this);
}

AAnimal::~AAnimal()
{
	std::cout << this->type
		<< ", Object Type AAnimal, was cleaned from memory." << std::endl;
}

std::string	AAnimal::getType( void ) const
{
	return this->type;
}
