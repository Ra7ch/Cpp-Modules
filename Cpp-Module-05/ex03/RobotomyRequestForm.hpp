/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/22 00:03:38 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/22 02:04:47 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMEREQUESTFORM_HPP
#define ROBOTOMEREQUESTFORM_HPP

#include "AForm.hpp"

class RobotomyRequestForm : public AForm {
	private :
		std::string target;

	public :
		// Constructor.
		RobotomyRequestForm(const std::string &target);
		RobotomyRequestForm(const RobotomyRequestForm &other);
    	RobotomyRequestForm &operator=(const RobotomyRequestForm &other);
		
		// executer.
		void execute(const Bureaucrat &executor) const;
		
		// Destructor
		~RobotomyRequestForm();
};

#endif