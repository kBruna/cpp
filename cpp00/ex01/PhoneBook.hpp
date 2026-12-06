#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook
{
	private:
		Contact _contact[8];
		int		_index;
		int		_total;
	public:
		PhoneBook();
		~PhoneBook();
		int			getIndex();
		int			getTotal();
		void		addContact(Contact contact);
		void		printContact(Contact contact);
		void		printContactSearch(int index);
		int		printContactIndex(int index);
		std::string	formatString(std::string);
};

#endif
