/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/21 03:00:49 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/21 05:49:56 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class Bureaucrat;

class Form {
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

		// Constructors.
		Form ();
		Form (const std::string& n, const int SignGrade, const int ExecGrade);

		// Copy constructor.
		Form (const Form& other);

		// copy assgnement operator.
		Form& operator=(const Form& other);

		// Geters.
		int getExecGrade () const;
		int getSignGrade () const;
		bool getSign () const;
		const std::string& getName () const;

		//Sign form.
		void beSigned (const Bureaucrat& bureaucrat);

		// Destructor.
		~Form();

    
};

// Override operator.
std::ostream& operator<<(std::ostream& os, const Form& form);

#endif