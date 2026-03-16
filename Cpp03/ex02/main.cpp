/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:31:35 by aareslan          #+#    #+#             */
/*   Updated: 2026/02/02 13:31:35 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    ClapTrap a("Max");
    ScavTrap b("Vecna");
    FragTrap c("Eleven");

    a.attack("Demogorgon");
    b.attack("Max");
    c.attack("Vecna");

    b.guardGate();
    c.highFivesGuys();

    return 0;
}

