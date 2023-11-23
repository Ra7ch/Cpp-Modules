/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/23 04:53:53 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/23 06:23:23 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

// Constructor.
Intern::Intern() {}

Intern::Intern(const Intern& other) {
	*this = other;
}

// Copy assignement.
Intern& Intern::operator=(const Intern& other) {
	if (&other == this)
		return *this;
	return *this;
}

// Private Form Creation.
AForm* Intern::createShrubberyCreationForm(const std::string& target) const {
	return (new ShrubberyCreationForm(target));
}

AForm* Intern::createRobotomyRequestForm(const std::string& target) const {
	return (new RobotomyRequestForm(target));
}

AForm* Intern::createPresidentialPardonForm(const std::string& target) const {
	return (new PresidentialPardonForm(target));
}

// Member function.
AForm *Intern::makeForm(std::string name, std::string target) {
	const std::string levels[] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	AForm* (Intern::*funcs[])(const std::string& target) const = {
		&Intern::createShrubberyCreationForm,
		&Intern::createRobotomyRequestForm,
		&Intern::createPresidentialPardonForm
	};

	for (unsigned int i = 0; i <= sizeof(levels) / sizeof(levels[0]); i++) {
		if (name == levels[i]) {
			std::cout << "Intern create " << name << std::endl;
			return (this->*funcs[i])(target);
		}
	}
	std::cout << "Intern cannot find " << name << "in his memory." << std::endl;
	return NULL;
}

// Destructor.
Intern::~Intern() {}