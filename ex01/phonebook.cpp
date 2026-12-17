/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 11:31:34 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/20 14:25:11 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

void err_msg(std::string msg)
{
    std::cout << "\n" << msg << std::endl;
}

int check_print(std::string str)
{
    for (int i = 0; str[i]; i++)
        if (!std::isprint(str[i]))
            return (0);
    return (1);
}

int addProcess(std::string *input, std::string str)
{
    int exit;
    while (1)
    {
        std::cout << str;
        if (!std::getline(std::cin, *input))
        {
            err_msg("Unexpected EOF!");
            exit = 1;
            break ;
        }
        if ((*input).empty() || !check_print(*input))
            continue ;
        exit = 0;
        break ;
    }
    if (exit == 1)
        return (0);
    return (1);
}

int checkNum(std::string *input, std::string msg)
{
    int exit = 0;
    
    while (1)
    { 
        std::cout << msg;
        if (!std::getline(std::cin, *input))
        {
            err_msg("Unexpected EOF!");
            exit = 1;
            break ;
        }
        if ((*input).empty() || !check_print(*input))
            continue ;
        for (size_t j = 0; j < (*input).length(); j++)
        {
            if ((*input)[j] < '0' || (*input)[j] > '9')
            {
                exit = 1;
                std::cout << "invalid number !" << std::endl;
                break ;
            } 
            else
            {
                exit = 0;
            }
        }
        if (exit == 0)
            break ;
    }
    if (exit == 1)
        return (0);
    return (1);
}

int    Phonebook::addContact()
{
    Contact newContact;

    std::string input;
    
    if (!addProcess(&input, "enter your first name : "))
        return (0);    
    newContact.setFirstName(input);
    if (!addProcess(&input, "enter your last name : "))
        return (0);
    newContact.setLastName(input);
    if (!addProcess(&input, "enter your nick name : "))
        return (0);
    newContact.setNickName(input);
    if (!checkNum(&input, "enter your phone number : "))
        return (0);
    newContact.setPhoneNum(input);
    if (!addProcess(&input, "enter your darkest secret : "))
        return (0);
    newContact.setDarkestSecret(input);
    list[i] = newContact;
    if (count < 8)
        count++;
    i = (i + 1) % 8;
    return (1);
}
void	Phonebook::truncate(std::string str)
{
    if (str.length() <= 10)
    {
        std::cout << std::setw(10);
        std::cout << str;
        std::cout << "|";
    }
    else
    {
        str.resize(9);
        str.append(".");
        std::cout << std::setw(10);
        std::cout << str;
        std::cout << "|";
    }
    
}
int	Phonebook::displayContacts()
{
    if (count == 0)
    {
        std::cout << "empty" << std::endl;
        return (0);
    }
    std::cout << "|";
    truncate("Index");
    truncate("First Name");
    truncate("Last Name");
    truncate("Nick Name");
    std::cout << std::endl;
    for (size_t id = 0; id < count; id++)
    {
        std::cout << "|";
        std::cout << std::setw(10) << id << "|";
        truncate(list[id].getFirstName());
        truncate(list[id].getLastName());
        truncate(list[id].getNickName());
        std::cout << std::endl;
    }
    return (1);
}
int	Phonebook::searchContact()
{
    size_t index;
    std::string tmp;
    
    if (!displayContacts())
    {
        return (1);
    }
    while (1)
    {   std::cout << "Enter the index : ";
        if (!std::getline(std::cin, tmp))
        {
            std::cout << std::endl << "Unexpected EOF" << std::endl;
            return (0);
        }
        if (tmp.length() > 1 || (tmp < "0" || tmp >= "9"))
        {
            std::cerr << "index provided is not valid" << std::endl;
            continue;
        }
        index = std::atoi(tmp.c_str());
        if (index >= count)
        {
            std::cerr << "index out of range" << std::endl;
            continue;
        }
        break ;
    }
    std::cout << "First Name : " << list[index].getFirstName() << std::endl;
    std::cout << "Last Name : " << list[index].getLastName() << std::endl;
    std::cout << "Nick Name : " << list[index].getNickName() << std::endl;
    std::cout << "Phone Number : " << list[index].getPhoneNum() << std::endl;
    std::cout << "Darkest Secret : " << list[index].getDarkestSecret() << std::endl;
    return (1);
}