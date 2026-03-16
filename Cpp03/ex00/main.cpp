/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:32:15 by aareslan          #+#    #+#             */
/*   Updated: 2026/02/02 13:32:15 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
	ClapTrap a("Vecna");

	a.attack("Eleven");
	a.takeDamage(5);
	a.beRepaired(5);
	a.takeDamage(20);
	a.beRepaired(5);
	a.attack("Max");
	return 0;
}
