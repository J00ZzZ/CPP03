/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liyu-her <liyu-her@student.42.kl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:54:26 by liyu-her          #+#    #+#             */
/*   Updated: 2025/12/27 00:37:32 by liyu-her         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("Player 1");
    ClapTrap b("Player 2");

    a.attack("Bot 1");
    b.attack("Bot 2");
    a.takeDamage(5);
    b.takeDamage(5);
    a.beRepaired(10);
    b.beRepaired(10);
    return 0;
}