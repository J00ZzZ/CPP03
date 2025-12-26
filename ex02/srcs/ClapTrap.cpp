/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liyu-her <liyu-her@student.42.kl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 21:31:27 by liyu-her          #+#    #+#             */
/*   Updated: 2025/12/27 01:14:18 by liyu-her         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void) 
: _name("default"), _hp(10), _ep(10), _attackdmg(0)
{
    std::cout << "ClapTrap: Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) 
: _name(name), _hp(10), _ep(10), _attackdmg(0) 
{
    std::cout << "ClapTrap: Parameterized constructed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
: _name(other._name), _hp(other._hp), _ep(other._ep), _attackdmg(other._attackdmg)
{
    std::cout << "ClapTap: Copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "ClapTrap: Assignment operator called" << std::endl;
    if (this != &other)
    {
        this->_hp = other._hp;
        this->_ep = other._ep;
        this->_attackdmg = other._attackdmg;
    }
    return *this;
}

ClapTrap::~ClapTrap(void)
{
    std::cout << "ClapTrap: Destructor called" << std::endl;
    return ;
}

void ClapTrap::attack(const std::string& target) {
    if ((this->_ep == 0) || (this->_hp == 0))
    {
        std::cout << this->_name << " cannot attack not enuf hp/ep!" << std::endl;
        return;
    }
    this->_ep--;
    std::cout << this->_name << " attacks " << target << ", causing " << _attackdmg << " damage!"  <<std::endl;
}


void ClapTrap::takeDamage(unsigned int amount) {
    if(_hp <= 0)
    {
        std::cout << _name << " is out of health!" << std::endl;
        return;
    }
    if (_ep <= 0)
    {
        std::cout << _name << " is out of energy!" << std::endl;
        return;
    }
    _hp -= amount;
    std::cout << _name << " took " << amount << " damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
    if(_hp <= 0)
    {
        std::cout << _name << " cannot repair is out of health!" << std::endl;
        return;
    }
    if (_ep <= 0)
    {
        std::cout << _name << " cannot repair is out of energy!" << std::endl;
        return;
    }

    _ep--;
    _hp += amount;
    std::cout << _name << " has healed itself for " << amount << " currently have " << _hp << std::endl;
}