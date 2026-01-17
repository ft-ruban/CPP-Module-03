//#include <iostream>
#include "../includes//ClapTrap.hpp"
#include "../includes//ScavTrap.hpp"
#include "../includes//FragTrap.hpp"

int main(){
    ScavTrap a ("SCAVI");
    FragTrap fragi ("FRAGI");

    fragi.beRepaired(5);
    fragi.highFivesGuys();
    a.attack("a");

    return(0);
}