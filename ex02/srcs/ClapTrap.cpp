/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldevoude <ldevoude@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:24:09 by ldevoude          #+#    #+#             */
/*   Updated: 2026/01/24 15:28:03 by ldevoude         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ClapTrap.hpp"

// constructor

ClapTrap::ClapTrap(std::string given_name)
    : _name(given_name), _hit_points(10), _energy_points(10), _attack_damage(0){
    std::cout<<"ClapTrap "<<_name<<"'s constructor called."<<std::endl;
    return;
}

// copy constructor

ClapTrap::ClapTrap(ClapTrap const & src){
    std::cout<<"clapTrap's Copy constructor called"<<std::endl;
    *this = src;
    return;
}

// cpy assignement operator

ClapTrap &ClapTrap::operator=(const ClapTrap &other){
    std::cout<<"ClapTrap's Copy assignement operator called" << std::endl;
    if(this != &other){
        this->_hit_points = other._hit_points;
        this->_energy_points = other._energy_points;
        this->_attack_damage = other._attack_damage;
        this->_name = other._name;
    }
    return *this;
}

// destructor

ClapTrap::~ClapTrap(){
    std::cout<<"ClapTrap's destructor called."<<std::endl;
    return;
}

// 1) if the Claptrap have no energy or health it tell the user it cannot attack.
// 2) else it attack causing the right amount of dmg to the target and removing 1 to its own energy

void ClapTrap::attack(const std::string& target){
    if(ClapTrap::_energy_points == 0 || ClapTrap::_hit_points == 0)
        std::cout<<"ClapTrap "<<ClapTrap::_name<< " doesn't have enough energy or hit points to attack " << target << "causing no damage."<< std::endl;
    else{
        std::cout<<"ClapTrap "<<ClapTrap::_name<< " attacks "<<target<<", causing "<<ClapTrap::_attack_damage<<" points of damage!"<<std::endl;
        ClapTrap::_energy_points--;
    }
    return;
}

// 1) check first if Claptrap is not already KO (0 hp)
// 2) if not check if the dmg is over 9999 for the lil fun reference
// 3.a) if the dmg is enough to kill claptrap we only make it take its actual amount of hitpoint
//    has it is a healtier logic to avoid issues and set its HP to 0 (with CLAPTRAP_KO)
// 3.b) substract the right amount of hitpoint if it was not enough to finish ClapTrap

void ClapTrap::takeDamage(unsigned int amount){
    if(ClapTrap::_hit_points == CLAPTRAP_KO){
        std::cout<<"Stop! "<<ClapTrap::_name<<"'s already dead! :c"<<std::endl;
        return;
    }
    if(amount <= 0){
        std::cout<<"it does no damage."<<std::endl;
        return;
    }
    if(amount >= MAX_HP)
        std::cout<<"It's super effective!"<<std::endl;
    if(amount >= ClapTrap::_hit_points){
        std::cout<<"ClapTrap "<<ClapTrap::_name<<" take "<<_hit_points<<" points of damage!"<<std::endl;    
        std::cout<<"ClapTrap "<<ClapTrap::_name<<" fainted!"<<std::endl;
        _hit_points = CLAPTRAP_KO;
        return;
    }
    std::cout<<"ClapTrap "<<ClapTrap::_name<<" take "<<amount<<" points of damage!"<<std::endl;    
    _hit_points -= amount;
    return;
}

// 1) check if the energy or hit points is not already at 0, if so nothing will happen as the Claptrap considered K.O
// 2) if already max hitpoint (9999) do not do anything
// 3) if amount restore 9999 or above hit point, then set the hitpoint value at 9999 and warn user about it and rm one energy point
// 4) repair Claptrap with the right amount of HP

void ClapTrap::beRepaired(unsigned int amount){
    if(ClapTrap::_energy_points == 0 || ClapTrap::_hit_points == 0){
        std::cout<<"ClapTrap "<<ClapTrap::_name<< " lacks the energy or/and hit points for self-repair.";
        std::cout<<" Hyperion does not, has not, and WILL not offer refunds for defective CL4P-TP units.";
        std::cout<<" Do not contact Customer Support. Ever. Thank you for your patronage."<< std::endl;
        return;
    }
    else if (amount <= 0){
        std::cout<<"You cannot repair by "<<amount<<std::endl;
        return;
    }
    else if (ClapTrap::_hit_points == MAX_HP){
        std::cout<<"ClapTrap "<<ClapTrap::_name<<"'s hit points are already maxed (9999) therefor nothing happened."<<std::endl;
    }
    else if (ClapTrap::_hit_points + amount > MAX_HP){
        _hit_points = MAX_HP;
        _energy_points--;
        std::cout<<"ClapTrap "<<ClapTrap::_name<<"'s hit points is now 9999 reaching its maximal maximal value"<<std::endl;
    }
    else{
        _energy_points--;
        _hit_points += amount;
        std::cout<<"ClapTrap "<<ClapTrap::_name<<" repair itself, healing by "<<amount<<" of hitpoints "<<ClapTrap::_name<< "'s hit points is now "<<ClapTrap::_hit_points<<std::endl;
    }
}
