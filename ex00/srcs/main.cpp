//#include <iostream>
#include "../includes//ClapTrap.hpp"

int main(){
    ClapTrap a("roger");
    ClapTrap b("CL4P-TP");

    a.attack("b");
    a.beRepaired(9999999);
    a = b;
    a.beRepaired(1);
    a.takeDamage(5000);
    a.takeDamage(1);

    return(0);
}