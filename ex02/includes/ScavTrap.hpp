/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldevoude <ldevoude@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 15:29:10 by ldevoude          #+#    #+#             */
/*   Updated: 2026/01/24 15:32:11 by ldevoude         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"
#include <iostream>

class ScavTrap : public ClapTrap{
    public:
    ScavTrap(std::string given_name);            //constructor
    ScavTrap(ScavTrap const & src);              //copy constructor
    ScavTrap &operator=(const ScavTrap &other);  //copy assignement operator overload
    ~ScavTrap( void );                           //destructor

    void attack(const std::string& target);
    void guardGate();
};

#endif