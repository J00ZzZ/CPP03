/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liyu-her <liyu-her@student.42.kl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 21:30:19 by liyu-her          #+#    #+#             */
/*   Updated: 2025/12/27 01:15:22 by liyu-her         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
    ScavTrap scav("Guardian");
    ClapTrap clap("Explorer");

    scav.attack("Robber");
    clap.attack("Bandit");
    scav.takeDamage(30);
    clap.takeDamage(5);
    scav.beRepaired(20);
    clap.beRepaired(10);
    scav.guardGate();
}