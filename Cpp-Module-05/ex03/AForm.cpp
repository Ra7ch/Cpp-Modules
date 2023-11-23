/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/21 00:11:41 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/23 04:28:38 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

// Exception Classes.
const char *AForm::GradeTooHighException::what() const throw()
{
    return "Grade is too high";
}
const char *AForm::GradeTooLowException::what() const throw()
{
    return "Grade is too low";
}
const char *AForm::FormNotSignedException::what() const throw()
{
    return "Form isnt signed";
}

// Constructors.
AForm::AForm () : name("None"), SignGrade(150), ExecGrade(150), sign(0) {}
AForm::AForm (const std::string& n, const int _SignGrade, const int _ExecGrade) : name(n), SignGrade(_SignGrade), ExecGrade(_ExecGrade), sign(0) {
	if (_ExecGrade < 1 || _SignGrade < 1)
		throw GradeTooHighException();
	else if (_ExecGrade > 150 || _SignGrade > 150)
		throw GradeTooLowException();
}

// Copy constructor.
AForm::AForm (const AForm& other) : name(other.name), SignGrade(other.SignGrade), ExecGrade(other.ExecGrade), sign(other.sign) {
	if (ExecGrade < 1 || SignGrade < 1)
		throw GradeTooHighException();
	else if (ExecGrade > 150 || SignGrade > 150)
		throw GradeTooLowException();
}

// copy assgnement operator.
AForm& AForm::operator=(const AForm& other)
{
	if ( this != &other )
        sign = other.sign;
    return *this;
}

// Geters.
int AForm::getExecGrade () const {
	return ExecGrade;
}
int AForm::getSignGrade () const {
	return SignGrade;
}
bool AForm::getSign () const {
	return sign;
}
const std::string& AForm::getName () const {
	return name;
}

// Sign AForm.
void AForm::beSigned (const Bureaucrat& bureaucrat) {
	if (bureaucrat.getGrade() > this->SignGrade)
		throw AForm::GradeTooLowException();
	sign = 1;
}

// Execute.
void AForm::execute(const Bureaucrat &executor) const {
    if (!sign) {
        throw AForm::FormNotSignedException();
    }

    if (executor.getGrade() > ExecGrade) {
        throw AForm::GradeTooLowException();
    }
}


// Destructor.
AForm::~AForm() {}

// Override operator.
std::ostream& operator<<(std::ostream& os, const AForm& Aform) {
	os << "------------- Form Info -------------" << std::endl;
    os << "📜 Form: " << Aform.getName() << "\n"
       << "   ✒️ Grade to Sign: " << Aform.getSignGrade() << std::endl
       << "   📊 Grade to Execute: " << Aform.getExecGrade() << std::endl
       << "   🖋️ Signed Status: " << (Aform.getSign() ? "✅ Signed." : "❌ Not Signed.") << std::endl
	   << "-------------------------------------";
    return os;
}