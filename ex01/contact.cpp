/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 11:39:40 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/18 11:33:18 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"

void	Contact::setFirstName(std::string first)
{
    firstName = first;
}
void	Contact::setLastName(std::string last)
{
    lastName = last;
}
void	Contact::setNickName(std::string nick)
{
    nickName = nick;
}
void	Contact::setPhoneNum(std::string number)
{
    phoneNum = number;
}
void	Contact::setDarkestSecret(std::string secret)
{
    darkestSecret = secret;
}
std::string	Contact::getFirstName() const
{
    return (firstName);
}
std::string	Contact::getLastName() const
{
    return (lastName);
}
std::string	Contact::getNickName() const
{
    return (nickName);
}
std::string	Contact::getPhoneNum() const
{
    return (phoneNum);
}
std::string	Contact::getDarkestSecret() const
{
    return (darkestSecret);
}