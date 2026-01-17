#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include "ClapTrap.hpp"

class FragTrap :public ClapTrap{
    public:
    FragTrap(std::string given_name);            //constructor
    FragTrap(FragTrap const & src);              //copy constructor
    FragTrap &operator=(const FragTrap &other);  //copy assignement operator overload
    ~FragTrap( void );                           //destructor

    void attack(const std::string& target);
    void highFivesGuys(void);

};

#endif