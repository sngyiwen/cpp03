/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 11:52:38 by ysng              #+#    #+#             */
/*   Updated: 2025/02/17 11:52:45 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "ClapTrap.hpp"
#include <iostream>

int main( void ) 
{
   ClapTrap bot1("Naruto");
   ClapTrap bot2("Sasuke");
    
    bot1.attack("Sasuke");
    bot2.takeDamage(5);
    std::cout<< "Sauke drinks healing potion!" << "\n";

    bot2.beRepaired(3);
    bot2.attack("Naruto");
    bot1.takeDamage(5);
    
    bot2.attack("Naruto");
    bot1.takeDamage(5);

    bot1.attack("Sasuke");
    bot1.beRepaired(1);

   return (0);
}

