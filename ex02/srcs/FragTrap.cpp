/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldevoude <ldevoude@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 15:29:14 by ldevoude          #+#    #+#             */
/*   Updated: 2026/01/24 15:38:39 by ldevoude         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/FragTrap.hpp"

// constructor

FragTrap::FragTrap(std::string given_name) : ClapTrap(given_name){
    _hit_points = 100;
    _energy_points = 100;
    _attack_damage = 30;

    std::cout<<"FragTrap's constructor called."<<std::endl;
    return;
}

// copy constructor

FragTrap::FragTrap(FragTrap const & src) : ClapTrap(src){
    std::cout<<"FragTrap's Copy constructor called"<<std::endl;
    *this = src;
    return;
}

// cpy assignement operator

FragTrap &FragTrap::operator=(const FragTrap &other){
    std::cout<<"FragTrap's Copy assignement operator called" << std::endl;
    if(this != &other){
        this->_hit_points = other._hit_points;
        this->_energy_points = other._energy_points;
        this->_attack_damage = other._attack_damage;
        this->_name = other._name;
    }
    return *this;
}

// destructor

FragTrap::~FragTrap(){
    std::cout<<"FragTrap's destructor called."<<std::endl;
    return;
}

void FragTrap::highFivesGuys(){
        std::cout << "FragTrap " << _name << " says: Minion! Gimme five!" << std::endl;
}
