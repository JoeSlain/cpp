/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/08/31 18:45:36 by joeslain          #+#    #+#             */
/*   Updated: 2021/09/20 16:38:44 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main( void )
{
	DiamondTrap jo;
	DiamondTrap Bob("Bob");
	
	jo.whoAmI();
	Bob.whoAmI();
	jo.attack("target_jo");
	Bob.highFivesGuys();
	return 0;
}