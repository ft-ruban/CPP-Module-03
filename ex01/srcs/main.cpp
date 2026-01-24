/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldevoude <ldevoude@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 15:25:24 by ldevoude          #+#    #+#             */
/*   Updated: 2026/01/24 15:31:48 by ldevoude         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes//ClapTrap.hpp"
#include "../includes//ScavTrap.hpp"

int main(){
    ScavTrap a ("SCAVI");
    a.attack("skag");
    a.guardGate();
    return(0);
}