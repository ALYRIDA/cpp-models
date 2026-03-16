/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:31:57 by aareslan          #+#    #+#             */
/*   Updated: 2026/02/02 13:31:57 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
	ClapTrap a("Eleven");
	ScavTrap b("Vecna");

	a.attack("Demogorgon");	
	b.attack("Max");
	b.guardGate();
	return 0;
}
