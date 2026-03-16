/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:31:32 by aareslan          #+#    #+#             */
/*   Updated: 2026/02/02 13:31:32 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << "FragTrap " << this->name << " constructed" << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << name << " destroyed" << std::endl;
}

void	FragTrap::attack(const std::string& target)
{
	if (hitPoints <= 0 || energyPoints <=0)
	{
		std::cout << "FragTrap " << name << " can't attack (no hit points or energy)" << std::endl;
		return;
	}
	energyPoints--;
	std::cout << "FragTrap " << name
			  << " flamboyantly attacks " << target
			  << ", causing "  << attackDamage
			  << " points of damage!" << std::endl;
}

void	FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << name
              << " requests a high five!" << std::endl;
}