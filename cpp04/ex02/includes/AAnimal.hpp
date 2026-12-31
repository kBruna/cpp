/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 14:31:13 by buehara           #+#    #+#             */
/*   Updated: 2026/12/30 14:31:14 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# include <string>
# include <iostream>

class AAnimal
{
	protected:
		std::string	type;

	public:
		AAnimal();
		AAnimal( const std::string name );
		AAnimal( const AAnimal &other );
		AAnimal	&operator=( const AAnimal &other );
		virtual ~AAnimal();

		std::string	getType( void ) const;

		virtual void	makeSound( void ) const = 0;
};

#endif
