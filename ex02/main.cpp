/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 11:57:45 by ysng              #+#    #+#             */
/*   Updated: 2025/02/17 11:57:48 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include   "FragTrap.hpp"
#include    "ScavTrap.hpp"
#include <iostream>

int main(void) 
{
   std::cout << "\033[34m### Testing\033[0m\n";
   {
      std::cout << "--- creating FragTrap: ---\n";
      FragTrap bot1("Armin Arlet");

      std::cout << "\n---- Colossal Titan Attack! --- \n";
      bot1.attack("Bertholdt Hoover");

      std::cout << "\n---- Colossal Titan high 5 request! --- \n";
      bot1.highFiveGuys();

      std::cout << "\n--- Creating Copies --- \n";
      FragTrap bot2(bot1);

      std::cout << "\n--- Assignment Operator --- \n";
      FragTrap bot3;

      bot3 = bot1;

      std::cout << "\n--- Exiting Program. Calling Destructors. --- \n";
   }
   return (0);
}

/*
//Hard testing
int main(void)
{
   std::cout << "###\033[34m ex02 Test Begins \033[0m###\n" << std::endl;
   std::cout << "### TESTING CLAPTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		ClapTrap bot1;
		ClapTrap bot2("Levi");

		std::cout << "\033[34m ---- Hard Testing ---\033[0m" << std::endl;
		bot2.attack("Beast Titan");
		bot1.takeDamage(10);
		bot1.takeDamage(10);
		bot1.beRepaired(5);
		bot1.attack("random titan");
		bot2.beRepaired(3);
		for (int i = 0; i < 12; i++)
			bot2.attack("npc titans");
		bot2.beRepaired(3);
		std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	}
	std::cout << "\n\n### TESTING SCAVTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		ScavTrap bot3;
		ScavTrap bot4("Mikasa");

		std::cout << "\033[34m --- Hard Testing\033[0m ---" << std::endl;
		bot3.attack("Mkiasa");

		bot3.beRepaired(22);
		bot3.takeDamage(21);
		bot3.beRepaired(22);
		bot3.guardGate();
		bot3.guardGate();
		bot4.attack("Founding titan");
		bot4.takeDamage(101);
		bot4.takeDamage(15);
		bot4.attack("Founding Titan");
		std::cout << "\033[34m --- Deconstructing\033[0m ----" << std::endl;
	}
	std::cout << "\n\n### TESTING FRAGTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		FragTrap bot5;
		FragTrap bot6("Armour Titan");

		std::cout << "\033[34m ---- Hard Testing\033[0m ---" << std::endl;
		bot5.highFiveGuys();
		bot5.attack("some random dude");
		bot5.takeDamage(101);
		bot5.takeDamage(1);
		bot5.attack("some random dude");
		bot6.highFiveGuys();

		std::cout << "\033[34m --- Deconstructing\033[0m -- " << std::endl;
   }
   std::cout << "\033[34m --- End of Hard Test\033[0m -- " << std::endl;
}
*/
