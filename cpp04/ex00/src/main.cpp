/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: buehara <buehara@student.42sp.org.br>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:56:42 by buehara           #+#    #+#             */
/*   Updated: 2026/12/30 15:56:46 by buehara          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/WrongCat.hpp"
#include "../includes/Cat.hpp"
#include "../includes/Dog.hpp"

int main()
{
	std::cout << "======== Normal Class ======== " << std::endl;
	const Animal* meta = new Animal();
	std::cout << std::endl;
	const Animal* j = new Dog();
	std::cout << std::endl;
	const Animal* i = new Cat();
	std::cout << std::endl;

	std::cout << "Dog's name: " << j->getType() << " " << std::endl;
	std::cout << "Cat's name: " << i->getType() << " " << std::endl;
	std::cout << std::endl;

	i->makeSound(); //will output the cat sound!
	std::cout << std::endl;
	j->makeSound();
	std::cout << std::endl;
	meta->makeSound();
	std::cout << std::endl;

	delete meta;
	std::cout << std::endl;
	delete j;
	std::cout << std::endl;
	delete i;
	std::cout << std::endl;

	std::cout << "======== Wrong Class ======== " << std::endl;
	const WrongAnimal* jeffrey = new WrongCat();
	std::cout << std::endl;

	std::cout << "WrongCat's name: " << jeffrey->getType() << " " << std::endl;
	std::cout << std::endl;

	jeffrey->makeSound(); //will not output the cat sound!
	std::cout << std::endl;

	delete jeffrey;
	return 0;
}
