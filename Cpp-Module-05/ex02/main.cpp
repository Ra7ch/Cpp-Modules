/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 20:12:12 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/23 06:35:26 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main() {
	try {
		// Create a bureaucrat and a form.
		Bureaucrat bureaucrat("Me", 5);
		ShrubberyCreationForm shrubbery("Shrubbery");
		RobotomyRequestForm robotomy("robotomy");
		PresidentialPardonForm president("President");

		// execute and sign Shrubbery Form.
		bureaucrat.executeForm(shrubbery);
		bureaucrat.signForm(shrubbery);
		bureaucrat.executeForm(shrubbery);
		// Display form details.
		std::cout << shrubbery << std::endl;
		

		std::cout << "\n----------------------------------------------------\n" << std::endl;

		// execute and sign Robotomy Form.
		bureaucrat.executeForm(robotomy);
		bureaucrat.signForm(robotomy);
		bureaucrat.executeForm(robotomy);
		// Display form details.
		std::cout << robotomy << std::endl;

		std::cout << "\n----------------------------------------------------\n" << std::endl;

		// execute and sign Presidential Form.
		bureaucrat.executeForm(president);
		bureaucrat.signForm(president);
		bureaucrat.executeForm(president);
		// Display form details.
		std::cout << president << std::endl;

		std::cout << "\n----------------------------------------------------\n" << std::endl;

	} catch (const std::exception& e) {
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	return 0;
}