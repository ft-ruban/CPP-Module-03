#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>

#define CLAPTRAP_KO 0

class ClapTrap{
    public:
    ClapTrap(std::string given_name);            //constructor
    ClapTrap(ClapTrap const & src);              //copy constructor
    ClapTrap &operator=(const ClapTrap &other);  //copy assignement operator overload
    ~ClapTrap( void );                           //destructor

    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);

    protected:
    std::string _name;
    std::size_t _hit_points;
    std::size_t _energy_points;
    std::size_t _attack_damage;
};

#endif // CLAPTRAP_HPP