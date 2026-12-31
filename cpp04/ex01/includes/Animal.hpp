/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 14:31:13 by buehara           #+#    #+#             */
/*   Updated: 2026/12/30 14:31:14 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>
# include <iostream>

class Animal
{
	protected:
		std::string	type;

	public:
		Animal();
		Animal( const std::string name );
		Animal( const Animal &other );
		Animal	&operator=( const Animal &other );
		virtual ~Animal();

		std::string	getType( void ) const;

		virtual void	makeSound( void ) const;
};

#endif
