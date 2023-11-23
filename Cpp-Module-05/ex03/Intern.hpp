/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/23 04:37:05 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/23 06:11:55 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern {
	private :
		AForm* createShrubberyCreationForm(const std::string& target) const;
		AForm* createRobotomyRequestForm(const std::string& target) const;
		AForm* createPresidentialPardonForm(const std::string& target) const;

	public :
		// Constructor.
		Intern ();
		Intern (const Intern &other);
		
		// Copy assgnement.
		Intern& operator=(const Intern& other);

		// Member function.
		AForm *makeForm(std::string name, std::string form);

		// Destructor.
		~Intern();
};

#endif