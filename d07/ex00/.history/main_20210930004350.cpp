/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/09/30 00:33:38 by joeslain          #+#    #+#             */
/*   Updated: 2021/09/30 00:43:50 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"

int main()
{
	int a = 5;
	int b = 10;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	swap<int>(a, b);
	std::cout << "----------" << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << "----------" << std::endl;
	float x = 10.50;
	float y = 42.42;
	std::cout << max(x, y) << std::endl;
	std::cout << min(x, y) << std::endl;
	std::cout << "----------" << std::endl;
	x = 42.42;
	std::cout << max(x, y) << std::endl;
	std::cout << min(x, y) << std::endl;
	
}