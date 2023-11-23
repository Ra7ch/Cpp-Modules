/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/22 03:53:22 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/23 04:18:08 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

// Constructors
PresidentialPardonForm::PresidentialPardonForm(const std::string &target) : AForm("Presidential Pardon", 25, 5), target(target) {}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other), target(other.target) {}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other) {
    if (this != &other) {
        AForm::operator=(other);
        target = other.target;
    }
    return *this;
}

// Execute function
void PresidentialPardonForm::execute(const Bureaucrat &executor) const {
    AForm::execute(executor);

    std::cout << target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
	//std::cout << "PresidentialPardonForm executed successfully!" << std::endl;
}

// Destructor.
PresidentialPardonForm::~PresidentialPardonForm() {}