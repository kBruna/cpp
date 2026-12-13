/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 21:44:10 by buehara           #+#    #+#             */
/*   Updated: 2026/12/13 12:10:24 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <string>

class Weapon
{
	private:
		std::string	_type;

	public:
		// Create
		Weapon();
		Weapon(std::string type);

		// Set
		void	setType(std::string type);

		// Destructor
		~Weapon();

		// Get
		std::string	getType() const;

};

#endif
