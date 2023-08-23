/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/23 03:43:21 by raitmous          #+#    #+#             */
/*   Updated: 2023/08/23 03:43:22 by raitmous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fstream>
#include <iostream>

void replace_s1(const std::string &s1, const std::string &s2, std::string &line, std::ofstream &file)
{
    std::string n_line;
    size_t i = 0;

    if (s1.empty())
    {
        if (line.empty())
            line = s2;
        return ;
    }
    while (i < line.length())
    {
        size_t index = line.find(s1, i);
        if (index == std::string::npos)
        {
            n_line += line.substr(i);
            break;
        }
        else
        {
            n_line += line.substr(i, index - i);
            file << "";
            n_line += s2;
            i = index + s1.length();
        }
    }
    line = n_line;
}

int main(int argc, char **argv)
{
    std::string s1;
    std::string s2;
    std::string line;
    std::ifstream file;
    std::ofstream r_file;

    if (argc == 4)
    {
        s1 = argv[2];
        s2 = argv[3];

        std::string ss1 = argv[1];
        ss1 = ss1 + ".replace";
        file.open(argv[1]);
        r_file.open(ss1.c_str());
        if (!file.is_open())
        {
            std::cerr << "Failed to open the file!" << std::endl;
            return 1;
        }
        while (std::getline(file, line))
        {
            replace_s1(s1, s2, line, r_file);
            r_file << line << std::endl;
        }
        file.close();
        r_file.close();
        std::cout << "replacement succedded" << std::endl;
    }
    else
        std::cout << "Argument count is wrong" << std::endl;
    return 0;
}