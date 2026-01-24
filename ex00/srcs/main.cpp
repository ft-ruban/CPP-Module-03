/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldevoude <ldevoude@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 15:11:27 by ldevoude          #+#    #+#             */
/*   Updated: 2026/01/24 15:17:31 by ldevoude         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes//ClapTrap.hpp"

int main(){
    ClapTrap a("INAC (Interplanetary Ninja Assassin Claptrap)");
    ClapTrap b("General Knoxx-Trap");
    ClapTrap c("Commandant Steele-Trap");
    ClapTrap d("Undead Ned-Trap");
    ClapTrap e("CL4P-TP");

    a.attack("b");
    b.takeDamage(0);
    a.beRepaired(9999999);
    a = b;
    a.beRepaired(1);
    a.takeDamage(5000);
    a.takeDamage(1);

    return(0);
}