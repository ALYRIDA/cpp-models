/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:32:10 by aareslan          #+#    #+#             */
/*   Updated: 2026/02/02 13:32:10 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(const std::string& name): name(name)
{
	this->hitPoints = 10;
	this->energyPoints = 10;
	this->attackDamage = 0;
	std::cout << "ClapTrap " << this->name << " constructed" << std::endl;
} 

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << name << " destroyed" << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (hitPoints <= 0 || energyPoints <=0)
	{
		std::cout << "ClapTrap " << name << " can't attack (no hit points or energy)" << std::endl;
		return;
	}
	energyPoints--;
	std::cout << "ClapTrap " << name
			  << " attacks " << target
			  << ", causing "  << attackDamage
			  << " points of damage!" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints <= 0)
	{
		std::cout << "ClapTrap " << name << " is already destroyed" << std::endl;
		return;
	}
	hitPoints -= amount;
	if(hitPoints < 0)
		hitPoints = 0;
	std::cout << "ClapTrap " << name
			  << " takes " << amount
			  << " points of damage!" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (hitPoints <= 0 || energyPoints <= 0)
	{
		std::cout << "ClapTrap " << name
				  << " can't repair (no hit points or energy)" << std::endl;
		return;
	}
	energyPoints--;
	hitPoints += amount;
	std::cout << "ClapTrap " << name
			  << " repairs ifself for "
			  << amount << " hit points!" << std::endl;
}