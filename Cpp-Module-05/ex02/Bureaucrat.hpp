#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP


#include <iostream>
#include <stdexcept>
#include "AForm.hpp"

class AForm;

class Bureaucrat {
    private :
        const std::string name;
        int grade;
    
    public :
		// Exception Classes.
		class GradeTooHighException : public std::exception {
		public:
			const char *what() const throw();
		};

		class GradeTooLowException : public std::exception {
		public:
			const char *what() const throw();
		};

		// Constructors.
		Bureaucrat ();
		Bureaucrat (const std::string& n, int g);

		// Copy constructor.
		Bureaucrat (const Bureaucrat& other);

		// copy assgnement operator.
		Bureaucrat& operator=(const Bureaucrat& other);

		// Geters.
		int getGrade () const;
		const std::string& getName () const;

		// Increment and Decrement.
		void IncrementGrade ();
		void DecrementGrade ();

		// Execute Form.
		void executeForm(AForm const & form) const;

		// Sign Form.
		void signForm(AForm& form) const;

		// Destructor.
		~Bureaucrat();
};

std::ostream& operator<<(std::ostream &os, const Bureaucrat &bureaucrat);

#endif