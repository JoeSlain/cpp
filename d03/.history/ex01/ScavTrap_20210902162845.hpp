/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/09/02 15:39:06 by joeslain          #+#    #+#             */
/*   Updated: 2021/09/02 16:28:45 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ScavTRAP_HPP
# define ScavTRAP_HPP
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap {
	public:
	ScavTrap( void );
	ScavTrap(std::string name);
	ScavTrap(ScavTrap const & clp);
	~ScavTrap( void );
	void attack(std::string const & target);
	void guardGate();
private:
	
};

#endif