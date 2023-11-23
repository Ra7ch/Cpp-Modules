/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 20:12:12 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/23 06:34:05 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main() {
	try {
		// Create a bureaucrat and a form.
		Bureaucrat bureaucrat("Me", 5);
		ShrubberyCreationForm shrubbery("Shrubbery");
		RobotomyRequestForm robotomy("robotomy");
		PresidentialPardonForm president("President");
		AForm *rrf;
		Intern DesperateWorker;
	
		// execute and sign Shrubbery Form.
		rrf = DesperateWorker.makeForm("shrubbery creation", "S");
		bureaucrat.executeForm(*rrf);
		bureaucrat.signForm(*rrf);
		bureaucrat.executeForm(*rrf);
		// Display form details.
		std::cout << *rrf << std::endl;
		delete rrf;
		

		std::cout << "\n----------------------------------------------------\n" << std::endl;

		// execute and sign Robotomy Form.
		rrf = DesperateWorker.makeForm("robotomy request", "R");
		bureaucrat.executeForm(*rrf);
		bureaucrat.signForm(*rrf);
		bureaucrat.executeForm(*rrf);
		// Display form details.
		std::cout << *rrf << std::endl;
		delete rrf;

		std::cout << "\n----------------------------------------------------\n" << std::endl;

		// execute and sign Presidential Form.
		rrf = DesperateWorker.makeForm("presidential pardon", "P");
		bureaucrat.executeForm(*rrf);
		bureaucrat.signForm(*rrf);
		bureaucrat.executeForm(*rrf);
		// Display form details.
		std::cout << *rrf << std::endl;
		delete rrf;
		
		std::cout << "\n----------------------------------------------------\n" << std::endl;

	} catch (const std::exception& e) {
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	return 0;
}