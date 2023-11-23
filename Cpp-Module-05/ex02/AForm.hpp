/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/21 03:00:49 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/23 06:29:30 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"
#include <fstream>
#include <cstdlib>

class Bureaucrat;

class AForm {
	private :
		const std::string name;
		const int SignGrade;
		const int ExecGrade;
		bool sign;
	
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
		
		class FormNotSignedException : public std::exception {
		public:
			const char *what() const throw();
		};

		// Constructors.
		AForm ();
		AForm (const std::string& n, const int SignGrade, const int ExecGrade);

		// Copy constructor.
		AForm (const AForm& other);

		// copy assgnement operator.
		AForm& operator=(const AForm& other);

		// Geters.
		int getExecGrade () const;
		int getSignGrade () const;
		bool getSign () const;
		const std::string& getName () const;

		//Sign and execute Aform.
		void beSigned (const Bureaucrat& bureaucrat);
		virtual void execute(const Bureaucrat &executor) const = 0;

		// Destructor.
		virtual ~AForm();

    
};

// Override operator.
std::ostream& operator<<(std::ostream& os, const AForm& form);

#endif