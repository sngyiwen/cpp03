/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 11:54:28 by ysng              #+#    #+#             */
/*   Updated: 2025/02/17 11:54:34 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap()
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;
    std::cout << "ScavTrap default constructor called. Its name is " << name << "\n";
    std::cout << "Overriding initialized values: \n";
    std::cout << " -> hitPoints: " << hitPoints << "\n";
    std::cout << " -> energyPoints: " << energyPoints << "\n";
    std::cout << " -> attackDamage: " << attackDamage << "\n";
    std::cout << "----------\n";
}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;
    std::cout << "ScavTrap name parameterized constructor called. Its name is " << name << "\n";
    std::cout << "Overriding initialized values: \n";
    std::cout << " -> hitPoints: " << hitPoints << "\n";
    std::cout << " -> energyPoints: " << energyPoints << "\n";
    std::cout << " -> attackDamage: " << attackDamage << "\n";
    std::cout << "----------\n";
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "ScavTrap Copy Constructor called\n";

}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
        this->name = other.name;
        this->hitPoints = other.hitPoints;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
        std::cout << "ScavTrap Copy Assignment Operator called. Its name is " << name << "\n";
        std::cout << "Copied initialized values: \n";
        std::cout << " -> hitPoints: " << hitPoints << "\n";
        std::cout << " -> energyPoints: " << energyPoints << "\n";
        std::cout << " -> attackDamage: " << attackDamage << "\n";
        std::cout << "----------\n";
    }
    return (*this);
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap Destructor called for " << name << "\n"; 
}

void ScavTrap::attack(const std::string& target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " has no energy/ hit point left to attack.\n";
        return;
    }
    int damage = (attackDamage == 0) ? 20 : attackDamage;
    std::cout << "ScavTrap " << name << " attacks " << target << " violently, causing " << damage << " points of damage!💥\n";
    energyPoints--;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode. \n";
}
