/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/22 00:03:43 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/22 00:43:53 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"

class ShrubberyCreationForm : public AForm {
	private :
		std::string target;

	public :
		// Constructor.
		ShrubberyCreationForm(const std::string &target);
		ShrubberyCreationForm(const ShrubberyCreationForm &other);
    	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);
		
		// executer.
		void execute(const Bureaucrat &executor) const;
		
		// Destructor
		~ShrubberyCreationForm();
};

#endif
