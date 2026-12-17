/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 18:36:24 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/18 11:32:57 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef CONTACT_HPP
# define CONTACT_HPP

#include <iostream>
#include <string>

class Contact
{
    private :
        std::string firstName;
        std::string lastName;
        std::string nickName;
        std::string	phoneNum;
		std::string darkestSecret;
    public :
    	void	setFirstName(std::string first);
		void	setLastName(std::string last);
		void	setNickName(std::string nick);
		void	setPhoneNum(std::string number);
		void	setDarkestSecret(std::string secret);
		std::string	getFirstName()	const;
		std::string	getLastName()	const;
		std::string	getNickName()	const;
		std::string	getPhoneNum()	const;
		std::string	getDarkestSecret()	const;
};

# endif