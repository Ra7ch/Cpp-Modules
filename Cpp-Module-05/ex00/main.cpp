/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 20:12:12 by raitmous          #+#    #+#             */
/*   Updated: 2023/11/20 21:34:08 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"


int main() {
    try {
        Bureaucrat bureaucrat("Me", 5);
        std::cout << bureaucrat << std::endl;

        bureaucrat.IncrementGrade();
        std::cout << bureaucrat << std::endl;

        bureaucrat.DecrementGrade();
        std::cout << bureaucrat << std::endl;

        // Attempt to create a bureaucrat with an invalid grade
        Bureaucrat invalidBureaucrat("Invalid", 160);
    } catch (const std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}