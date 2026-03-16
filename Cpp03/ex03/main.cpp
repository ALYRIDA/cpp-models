/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:31:07 by aareslan          #+#    #+#             */
/*   Updated: 2026/02/02 13:31:07 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main()
{
	DiamondTrap d("Eleven");

	d.attack("Vecna");
	d.beRepaired(20);
	d.takeDamage(50);
	d.whoAmI();
	return 0;
}
