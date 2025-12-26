/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liyu-her <liyu-her@student.42.kl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 01:37:06 by liyu-her          #+#    #+#             */
/*   Updated: 2025/12/27 01:49:45 by liyu-her         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Default_Frag")
{
    std::cout << "FragTrap: Default constructor" << std::endl;
}

FragTrap::FragTrap(const std::string& name)
: ClapTrap(name)
{
    _hp = 100;
    _ep = 100;
    _attackdmg = 30;
    std::cout << "FragTrap: Parimeterized constuctor" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other)
: ClapTrap(other)
{
    std::cout << "FragTrap: Copy constructor" << std::endl;
    *this = other;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if (this != &other)
        FragTrap::operator=(other);
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap: Destructor" << std::endl;
}

void FragTrap::highFivesGuys()
{
    std::cout << _name << " requested a positive high five" << std::endl;
}