#include <iostream>
#include "../includes/FragTrap.hpp"

// constructor
FragTrap::FragTrap(std::string given_name) : ClapTrap(given_name){
    _name = given_name;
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

void FragTrap::attack(const std::string& target){
    if(FragTrap::_energy_points == 0 || FragTrap::_hit_points == 0)
        std::cout<<"FragTrap "<<FragTrap::_name<< " doesn't have enough energy or hit points to attack " << target << "causing no damage."<< std::endl;
    else{
        std::cout<<"FragTrap "<<FragTrap::_name<< " attacks "<<target<<", causing "<<ClapTrap::_attack_damage<<" points of damage!"<<std::endl;
        FragTrap::_energy_points--;
    }
    return;
}

void FragTrap::highFivesGuys(){
        std::cout << "FragTrap " << _name << " says: Minion! Gimme five!" << std::endl;
}