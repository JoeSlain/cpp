/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/08/28 21:01:40 by joeslain          #+#    #+#             */
/*   Updated: 2021/08/28 21:07:03 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

class Nb {
	public:
		Nb(void);
		Nb(Nb const & instance);
		~Nb(void);
		Nb & operator=(Nb const & instance);
	private:
		int _n;
		const int	_bits = 8;
};