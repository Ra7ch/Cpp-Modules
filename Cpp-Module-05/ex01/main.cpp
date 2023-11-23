/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 20:12:12 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/21 05:56:47 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main() {
	try {
		// Create a bureaucrat and a form.
		Bureaucrat bureaucrat("Me", 11);
		Form form("Tax Form", 10, 20);

		// Attempt to sign the form.
		bureaucrat.signForm(form);
		
		// Display form details.
		std::cout << form << std::endl;

		bureaucrat.IncrementGrade();

		// Attempt to sign the form again.
		bureaucrat.signForm(form);
		
		// Display form details.
		std::cout << form << std::endl;

	} catch (const std::exception& e) {
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	return 0;
}