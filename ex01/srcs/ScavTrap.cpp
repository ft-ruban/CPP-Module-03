#include <iostream>
#include <iterator>
#include "../includes/ScavTrap.hpp"

// constructor
ScavTrap::ScavTrap(std::string given_name) : ClapTrap(given_name){
    _name = given_name;
    _hit_points = 100;
    _energy_points = 50;
    _attack_damage = 20;

    std::cout<<"ScavTrap's constructor called."<<std::endl;
    return;
}

// copy constructor
ScavTrap::ScavTrap(ScavTrap const & src) : ClapTrap(src){
    std::cout<<"ScavTrap's Copy constructor called"<<std::endl;
    *this = src;
    return;
}

// cpy assignement operator
ScavTrap &ScavTrap::operator=(const ScavTrap &other){
    std::cout<<"ScavTrap's Copy assignement operator called" << std::endl;
    if(this != &other){
        this->_hit_points = other._hit_points;
        this->_energy_points = other._energy_points;
        this->_attack_damage = other._attack_damage;
        this->_name = other._name;
    }
    return *this;
}

// destructor
ScavTrap::~ScavTrap(){
    std::cout<<"ScavTrap's destructor called."<<std::endl;
    return;
}

void ScavTrap::attack(const std::string& target){
    if(ScavTrap::_energy_points == 0 || ScavTrap::_hit_points == 0)
        std::cout<<"ScavTrap "<<ScavTrap::_name<< " doesn't have enough energy or hit points to attack " << target << "causing no damage."<< std::endl;
    else{
        std::cout<<"ScavTrap "<<ScavTrap::_name<< " attacks "<<target<<", causing "<<ClapTrap::_attack_damage<<" points of damage!"<<std::endl;
        ScavTrap::_energy_points--;
    }
    return;
}

void ScavTrap::guardGate(){
    std::cout<<"ScavTrap "<<ScavTrap::_name<< " is now in Gate keeper mode."<<std::endl;
}