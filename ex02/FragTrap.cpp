/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 11:57:25 by ysng              #+#    #+#             */
/*   Updated: 2025/02/17 11:57:28 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap() : ClapTrap()
{
    hitPoints = 100;
    energyPoints = 100;
    attackDamage = 30;
    std::cout << "FragTrap default constructor called. Its name is " << name << "\n";
    std::cout << "Overriding initialized values: \n";
    std::cout << " -> hitPoints: " << hitPoints << "\n";
    std::cout << " -> energyPoints: " << energyPoints << "\n";
    std::cout << " -> attackDamage: " << attackDamage << "\n";
    std::cout << "----------\n";
}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
    hitPoints = 100;
    energyPoints = 100;
    attackDamage = 30;
    std::cout << "FragTrap parameterized constructor called. Its name is " << name << "\n";
    std::cout << "Overriding initialized values: \n";
    std::cout << " -> hitPoints: " << hitPoints << "\n";
    std::cout << " -> energyPoints: " << energyPoints << "\n";
    std::cout << " -> attackDamage: " << attackDamage << "\n";
    std::cout << "----------\n";
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "FragTrap Copy Constructor called\n";
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
        this->name = other.name;
        this->hitPoints = other.hitPoints;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
        std::cout << "FlagTrap Copy Assignment Operator called. Its name is " << name << "\n";
        std::cout << "Copied initialized values: \n";
        std::cout << " -> hitPoints: " << hitPoints << "\n";
        std::cout << " -> energyPoints: " << energyPoints << "\n";
        std::cout << " -> attackDamage: " << attackDamage << "\n";
        std::cout << "----------\n";
    }
    return (*this);
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap Destructor called for " << name << "\n"; 
}

void FragTrap::attack(const std::string& target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "FragTrap " << name << " has no energy/ hit point left to attack.\n";
        return;
    }
    int damage = (attackDamage == 0) ? 30 : attackDamage;
    std::cout << "FragTrap " << name << " attacks " << target << " by explosion, causing " << damage << " points of damage!💥\n";
    energyPoints--;
}

void FragTrap::highFiveGuys(void)
{
    std::cout << "FragTrap " << name << "  requests a high five! ✋\n";
}
