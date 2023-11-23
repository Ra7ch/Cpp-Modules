/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/21 00:11:41 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/21 05:57:15 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"


// Exception Classes.
const char *Form::GradeTooHighException::what() const throw()
{
    return "Grade is too high";
}
const char *Form::GradeTooLowException::what() const throw()
{
    return "Grade is too low";
}

// Constructors.
Form::Form () : name("None"), SignGrade(150), ExecGrade(150), sign(0) {}
Form::Form (const std::string& n, const int _SignGrade, const int _ExecGrade) : name(n), SignGrade(_SignGrade), ExecGrade(_ExecGrade), sign(0) {
	if (_ExecGrade < 1 || _SignGrade < 1)
		throw GradeTooHighException();
	else if (_ExecGrade > 150 || _SignGrade > 150)
		throw GradeTooLowException();
}

// Copy constructor.
Form::Form (const Form& other) : name(other.name), SignGrade(other.SignGrade), ExecGrade(other.ExecGrade), sign(other.sign) {
	if (ExecGrade < 1 || SignGrade < 1)
		throw GradeTooHighException();
	else if (ExecGrade > 150 || SignGrade > 150)
		throw GradeTooLowException();
}

// copy assgnement operator.
Form& Form::operator=(const Form& other)
{
	if ( this != &other )
        sign = other.sign;
    return *this;
}

// Geters.
int Form::getExecGrade () const {
	return ExecGrade;
}
int Form::getSignGrade () const {
	return SignGrade;
}
bool Form::getSign () const {
	return sign;
}
const std::string& Form::getName () const {
	return name;
}

// Sign Form.
void Form::beSigned (const Bureaucrat& bureaucrat) {
	if (bureaucrat.getGrade() > this->SignGrade)
		throw Form::GradeTooLowException();
	sign = 1;
}

// Destructor.
Form::~Form() {}

// Override operator.
std::ostream& operator<<(std::ostream& os, const Form& form) {
	os << "------------- Form Info -------------" << std::endl;
    os << "📜 Form: " << form.getName() << "\n"
       << "   ✒️ Grade to Sign: " << form.getSignGrade() << std::endl
       << "   📊 Grade to Execute: " << form.getExecGrade() << std::endl
       << "   🖋️ Signed Status: " << (form.getSign() ? "✅ Signed." : "❌ Not Signed.");
    return os;
}