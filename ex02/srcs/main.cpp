/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldevoude <ldevoude@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 15:29:16 by ldevoude          #+#    #+#             */
/*   Updated: 2026/01/24 15:31:44 by ldevoude         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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