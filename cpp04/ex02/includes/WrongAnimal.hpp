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

#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <string>
# include <iostream>

class WrongAnimal
{
	protected:
		std::string	type;

	public:
		WrongAnimal();
		WrongAnimal( const std::string name );
		WrongAnimal( const WrongAnimal &other );
		WrongAnimal	&operator=( const WrongAnimal &other );
		virtual ~WrongAnimal();

		std::string	getType( void ) const;

		void	makeSound( void ) const;
};

#endif
