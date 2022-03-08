/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/09/23 16:17:49 by joeslain          #+#    #+#             */
/*   Updated: 2022/03/07 16:25:03 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
# include "Form.hpp"

int main()
{
	Form formTest("okTtest", 10, 10);
	Form formTest2("wrongTest", 1, 1);
	Bureaucrat BureauTest("Jo", 5);
	
	std::cout << formTest << std::endl;
	BureauTest.signForm(formTest);
	BureauTest.signForm(formTest2);

}