#ifndef CAT_HPP
# define CAT_HPP

# include "AAnimal.hpp"
# include "Brain.hpp"

class Cat: public AAnimal
{
	private:
		Brain	*_brain;

	public:
		Cat();
		Cat( const std::string name );
		Cat( const Cat &other );
		Cat	&operator=( const Cat &other );
		~Cat();

		void	makeSound( void ) const;
		void	talkIdea( int index ) const;
		void	teach( std::string idea ) const;
		void	spillTheTea( void ) const;
};

#endif
