/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 11:51:55 by ysng              #+#    #+#             */
/*   Updated: 2025/02/17 11:52:10 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>


ClapTrap::ClapTrap() : name("Default"), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap default constructor called. Its name is " << name << "\n";
    std::cout << "initialized values:\n -> hitPoints: " << hitPoints << "\n -> energyPoints: " << energyPoints << "\n -> attackDamage: " << attackDamage << "\n";
    std::cout << "----------\n";
}

ClapTrap::ClapTrap(const std::string& name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
    std::cout << "ClapTrap name parameterized constructor called. Its name is " << name << "\n";
    std::cout << "initialized values:\n -> hitPoints: " << hitPoints << "\n -> energyPoints: " << energyPoints << "\n -> attackDamage: " << attackDamage << "\n";
    std::cout << "----------\n";
}

ClapTrap::ClapTrap(const ClapTrap& other) : name(other.name), hitPoints(other.hitPoints), energyPoints(other.energyPoints), attackDamage(other.attackDamage)
{
    std::cout << "ClapTrap Copy Constructor called\n";
}

 ClapTrap& ClapTrap::operator=(const ClapTrap& other)
 {
    std::cout << "ClapTrap Copy Assignment Operator called\n";
    if (this != &other)
    {
        name = other.name;
        hitPoints = other.hitPoints;
        energyPoints = other.energyPoints;
        attackDamage = other.attackDamage;
    }
    return (*this);
 }

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap default destructor called for " << name << "\n";
}

void ClapTrap::attack(const std::string& target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " has no energy/ hit point left to attack.\n";
        return;
    }
    if (attackDamage == 0)
        std::cout << "clapTrap " << name << " attacks " << target << " but it has no attacking power as attackDamage is 0!\n";
    else 
        std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!\n";
    energyPoints--;
}


void ClapTrap::takeDamage(unsigned int amount)
{
    if(hitPoints == 0)
    {
        std::cout << "ClapTrap " << name << " is already at 0 HP and cannot take more damage!\n" ;
        return;
    }
    if (static_cast<int>(amount) >= hitPoints)
        hitPoints = 0;
    else
        hitPoints -= amount;
    std::cout << "ClapTrap " << name << " takes " << amount << " damage! HP left: " << hitPoints << "\n";
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if(energyPoints <= 0 || hitPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " has no energy/ hit points left to repair!\n";
        return;
    }
    energyPoints--;
    hitPoints += amount;
    std::cout << "ClapTrap " << name << " repairs itself by " << amount << " HP! HP level now: " << hitPoints << "\n";
}
