#include "../includes/Brain.hpp"

Brain::Brain(): _ideas(new std::string[100]), _numIdeas(0)
{
	std::cout << "Initializing Brain..." << std::endl;
}

Brain::Brain( const Brain &other )
{
	for (int i = 0; i < 100; i++)
		this->_ideas[i] = other._ideas[i];
	std::cout << "Copying Brain..." << std::endl;
}

Brain	&Brain::operator=( const Brain &other )
{
	if ( this != &other )
	{
		for (int i = 0; i < 100; i++)
			this->_ideas[i] = other._ideas[i];
		std::cout << "Assign Copying Brain..." << std::endl;
	}
	return (*this);
}

Brain::~Brain()
{
	delete[] this->_ideas;
}

std::string	Brain::getIdeas( int index )
{
	if (index >= 0 && index < 100)
	{
		return _ideas[index];
	}
	return "Idea out of reach!";
}

std::string	Brain::setIdeas( std::string idea )
{
	if (_numIdeas < 100)
	{
		_ideas[_numIdeas++] = idea;
		return "I've learned something!";
	}
	return "I'm full of ideas! No space for more!";
}

void	Brain::getAllIdeas( void )
{
	for (int i = 0; i < 100; i++)
	{
		if (_ideas[i].empty())
			break;
		std::cout << _ideas[i] << std::endl;
	}
}
