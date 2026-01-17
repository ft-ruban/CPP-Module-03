#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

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