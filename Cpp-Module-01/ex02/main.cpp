/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:41:29 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:41:30 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main () {
    std::string brain = "HI THIS IS BRAIN";
    std::string* stringPTR = &brain;
    std::string& stringREF = brain;


    std::cout << "The memory address of the string brain :" << &brain << std::endl;
    std::cout << "The memory address held by stringPTR   :" << stringPTR << std::endl;
    std::cout << "The memory address held by stringREF   :" << &stringREF << std::endl;

    std::cout << "The value of the string brain          :" << brain << std::endl;
    std::cout << "The value pointed to by stringPTR      :" << *stringPTR << std::endl;
    std::cout << "The value pointed to by stringREF      :" << stringREF << std::endl;
}