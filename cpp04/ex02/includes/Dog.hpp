/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 14:31:19 by buehara           #+#    #+#             */
/*   Updated: 2026/12/30 14:31:20 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "AAnimal.hpp"
# include "Brain.hpp"

class Dog: public AAnimal
{
	private:
		Brain	*_brain;

	public:
		Dog();
		Dog( const std::string name );
		Dog( const Dog &other );
		Dog	&operator=( const Dog &other );
		~Dog();

		void	makeSound( void ) const;
		void	talkIdea( int index ) const;
		void	teach(std::string idea) const;
		void	spillTheTea( void ) const;
};

#endif
