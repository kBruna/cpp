/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:27:50 by buehara           #+#    #+#             */
/*   Updated: 2026/12/13 16:13:45 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
# define HARL_HPP

# include <string>

class Harl
{
	private:
		void	debug( void );
		void	info( void );
		void	warning( void );
		void	error( void );

	public:
		Harl();

		~Harl();

		void	complain( std::string level );
};

enum Levels {
	DEBUG,
	INFO,
	WARNING,
	ERROR,
	DEFAULT
};

typedef void (Harl::*FuncAction)( void );

struct OptionTable 
{
	std::string	complain;
	FuncAction		action;
};

#endif 
