/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:31:52 by buehara           #+#    #+#             */
/*   Updated: 2026/12/12 02:27:03 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

# include "Weapon.hpp"
# include <string>

class HumanB
{
	private:
		std::string	_name;
		Weapon* _weapon;

	public:
		HumanB(std::string name);

		~HumanB();

		void	setWeapon(Weapon &weapon);

		void	attack();
};

#endif
