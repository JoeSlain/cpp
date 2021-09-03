/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/09/02 15:38:35 by joeslain          #+#    #+#             */
/*   Updated: 2021/09/02 15:46:07 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


ClavTrap( void );
ClavTrap(std::string name);
ClavTrap(ClapTrap const & clp);
~ClavTrap( void );
void attack(std::string const & target);
void takeDamage(unsigned int amount);
void beRepaired(unsigned int amount);

