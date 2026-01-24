/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldevoude <ldevoude@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 15:29:07 by ldevoude          #+#    #+#             */
/*   Updated: 2026/01/24 15:37:38 by ldevoude         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include "ClapTrap.hpp"
#include <iostream>

class FragTrap :public ClapTrap{
    public:
    FragTrap(std::string given_name);            //constructor
    FragTrap(FragTrap const & src);              //copy constructor
    FragTrap &operator=(const FragTrap &other);  //copy assignement operator overload
    ~FragTrap( void );                           //destructor

    void highFivesGuys(void);

};

#endif