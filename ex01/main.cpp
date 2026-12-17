/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 14:23:43 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/20 00:33:48 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

int main()
{
    Phonebook phone;
    std::string command;
    
    while (1)
    {
        std::cout << "enter the command : ";
        if (!std::getline(std::cin, command))
        {
            std::cout << "\n" << "Unexpected EOF" << std::endl;
            return (1);
        }
        if (command == "ADD")
            if (!phone.addContact())
                return (1);
        if (command == "SEARCH")
            if (!phone.searchContact())
                return (1);
        if (command == "EXIT")
        {
            std::cout << "exit" << std::endl;
            return (0);
        }
    }
}
