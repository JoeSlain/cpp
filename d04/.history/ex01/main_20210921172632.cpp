/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/09/21 14:04:34 by joeslain          #+#    #+#             */
/*   Updated: 2021/09/21 17:26:32 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
# define SIZE 10
int main()
{
	const Animal *tab[SIZE];

	for (int i = 0; i <= 4; i++)
		tab[i] = new Cat();
	for (int i = 5; i < SIZE; i++)
		tab[i] = new Dog();

	
	for (int i = 0; i < SIZE; i++)
		delete tab[i];
}