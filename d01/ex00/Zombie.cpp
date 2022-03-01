/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/08/10 16:42:57 by joeslain          #+#    #+#             */
/*   Updated: 2022/02/28 15:16:49 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Zombie.hpp"

Zombie::Zombie( std::string name ) : name(name)
{

}
Zombie::~Zombie( void )
{
	std::cout << this->get_name() <<  " destroyed." << std::endl;
}

void Zombie::announce( void )
{
	std::cout << this->get_name() << " BraiiiiiiinnnzzzZ..." << std::endl;
}

std::string Zombie::get_name( void )
{
	return (name);
}