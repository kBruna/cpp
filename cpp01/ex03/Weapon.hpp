/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 21:44:10 by buehara           #+#    #+#             */
/*   Updated: 2026/12/12 02:09:21 by buehara          ###   ########.fr       */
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

		// Copy
		Weapon(const Weapon& weapon);
		Weapon &operator=(const Weapon& weapon);

		// Set
		void	setType(std::string type);

		// Destructor
		~Weapon();

		// Get
		std::string	getType() const;

};

#endif
