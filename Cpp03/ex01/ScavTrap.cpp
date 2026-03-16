/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:32:02 by aareslan          #+#    #+#             */
/*   Updated: 2026/02/02 13:32:02 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "ScavTrap " << this->name << " constructed" << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << name
	 		  << " destroyed" << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (hitPoints <= 0 || energyPoints <=0)
	{
		std::cout << "ScavTrap " << name << " can't attack (no hit points or energy)" << std::endl;
		return;
	}
	energyPoints--;
	std::cout << "ScavTrap " << name
			  << " viciously attacks " << target
			  << ", causing "  << attackDamage
			  << " points of damage!" << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << name
			<< " is now in Gate keeper mode" << std::endl;
}
