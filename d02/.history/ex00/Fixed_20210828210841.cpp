/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/08/28 21:08:25 by joeslain          #+#    #+#             */
/*   Updated: 2021/08/28 21:08:41 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

	Nb(void){
		
	}
	Nb(Nb const & instance);
	~Nb(void);
	Nb & operator=(Nb const & instance);

	int getRawBits(void) const;
	void setRawBits(int const raw);