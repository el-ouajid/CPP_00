/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 18:36:20 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/20 14:29:47 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include <iomanip>
#include <cstdlib> 
#include "contact.hpp"

class Phonebook
{
	private :
		Contact list[8];
		int     i;
		size_t	count;
	public :
		Phonebook(): i(0), count(0){};
		int		addContact();
		void	truncate(std::string str);
		int		displayContacts();
		int		searchContact();
};

# endif