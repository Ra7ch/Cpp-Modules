/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 21:47:49 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/21 05:42:28 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

// Exception Classes.
const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade is too high";
}
const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade is too low";
}

Bureaucrat::Bureaucrat() : name("None"), grade(150) {}
Bureaucrat::Bureaucrat(const std::string &n, int g) : name(n)
{
    if (g < 1)
        throw GradeTooHighException();
    else if (g > 150)
        throw GradeTooLowException();
    grade = g;
}

// Copy constructor.
Bureaucrat::Bureaucrat(const Bureaucrat &other) : name(other.name)
{
    if (this != &other)
    {
        if (other.grade < 1)
            throw GradeTooHighException();
        else if (other.grade > 150)
            throw GradeTooLowException();
        grade = other.grade;
    }
}

// copy assgnement operator.
Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
    {
        if (other.grade < 1)
            throw GradeTooHighException();
        else if (other.grade > 150)
            throw GradeTooLowException();
        grade = other.grade;
    }
    return *this;
}

// Geters.
int Bureaucrat::getGrade() const
{
    return (grade);
}
const std::string &Bureaucrat::getName() const
{
    return (name);
}

// Increment and Decrement.
void Bureaucrat::IncrementGrade()
{
    if (grade > 1)
        grade--;
    else
        throw GradeTooHighException();
}
void Bureaucrat::DecrementGrade()
{
    if (grade < 150)
        grade++;
    else
        throw GradeTooLowException();
}

// Sign Form.
void Bureaucrat::signForm(Form &form) const {
	try {
		form.beSigned(*this);
		std::cout << this->getName() << " signed " << form.getName() << "." << std::endl;
	} catch (const std::exception& e) {
		std::cout << this->getName() << " couldn’t sign " << form.getName() << " because " << e.what() << "." << std::endl;
	}
}

// Destructor.
Bureaucrat::~Bureaucrat() {}

// Override operator.
std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat)
{
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
    return os;
}