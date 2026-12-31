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
	std::cout << "============= Test Dog/Cat Classes ============" << std::cout;
	const Dog* james = new Dog();
	std::cout << std::endl;
	const Cat* ian = new Cat();
	std::cout << std::endl;

	std::cout << "Dog's name: " << james->getType() << " " << std::endl;
	std::cout << "Cat's name: " << ian->getType() << " " << std::endl;
	std::cout << std::endl;

	ian->teach("Hello World");
	ian->teach("Hello World1");
	ian->teach("Hello World2");
	ian->teach("Hello World3");
	ian->teach("Hello World4");
	for (int i = 0; i < 5; i++)
		ian->talkIdea(i);
	std::cout << std::endl;

	james->teach("Hello World");
	james->teach("Hello World1");
	james->teach("Hello World2");
	james->teach("Hello World3");
	james->teach("Hello World4");
	for (int i = 0; i < 5; i++)
		james->talkIdea(i);
	std::cout << std::endl;

	delete james;
	std::cout << std::endl;
	delete ian;
	std::cout << std::endl;


	std::cout << "============= Test Array Allocation ============" << std::cout;
	Animal*	array[10];
	for (int i = 0; i < 10; i++)
	{
		if (i < 5)
			array[i] = new Dog();
		else
			array[i] = new Cat();
		std::cout << std::endl;
	}

	for (int i = 0; i < 10; i++)
		array[i]->makeSound();
	std::cout << std::endl;

	for (int i = 0; i < 10; i++)
		delete array[i];
	return 0;
}
