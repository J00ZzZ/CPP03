/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liyu-her <liyu-her@student.42.kl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 23:15:39 by liyu-her          #+#    #+#             */
/*   Updated: 2025/12/27 01:15:58 by liyu-her         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap("Default_Scav")
{
    std::cout << "ScavTrap: Default constructor" << std::endl; 
}

ScavTrap::ScavTrap(const std::string& name)
: ClapTrap(name)
{
    _hp = 100;
    _ep = 50;
    _attackdmg = 20;
    std::cout << "ScavTrap: Parimeterized constructor" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other)
:ClapTrap(other)
{
    std::cout << "ScavTrap: Copy constructor" << std::endl;
    *this = other;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap: Destructor" << std::endl;
}

void ScavTrap::attack(const std::string& target) {
    if ((this->_ep == 0) || (this->_hp == 0))
    {
        std::cout << "ScavTrap: " << this->_name << " cannot attack not enuf hp/ep!" << std::endl;
        return;
    }
    this->_ep--;
    std::cout << "ScavTrap: " <<this->_name << " attacks " << target << " with uppercut causing " << _attackdmg << " damage!"  <<std::endl;
}

void ScavTrap::guardGate() {
    std::cout << "ScavTrap: " << _name << " is in Gate Keeper mode" << std::endl;
}