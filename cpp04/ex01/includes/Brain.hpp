#ifndef BRAIN_HPP
# define BRAIN_HPP

#include <string>
#include <iostream>

class Brain
{
	private:
		std::string	*_ideas;
		int			_numIdeas;

	public:
		Brain();
		Brain( const Brain &other );
		Brain	&operator=( const Brain &other );
		~Brain();

		std::string	getIdeas( int index );
		std::string	setIdeas(std::string idea);
		void		getAllIdeas( void );
};

#endif
