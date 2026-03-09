/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 07:50:27 by strieste          #+#    #+#             */
/*   Updated: 2026/03/09 14:51:18 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int	main(void)
{
	DiamondTrap	player1;

	std::cout << std::endl;
	player1.whoAmI();
	std::cout << std::endl;
	player1.attack("Npc");
	std::cout << std::endl;
	player1.beRepaired(5);
	std::cout << std::endl;


	DiamondTrap	player2("Lepig33");

	std::cout << std::endl;
	player2.whoAmI();
	std::cout << std::endl;
	player2.attack("Cochon");
	std::cout << std::endl;

	player1.whoAmI();
	std::cout << std::endl;
	player1.attack("Npc");
	std::cout << std::endl;
	player1.beRepaired(5);
	std::cout << std::endl;
	
	return (0);
}