/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 07:50:27 by strieste          #+#    #+#             */
/*   Updated: 2026/03/09 09:06:32 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	player1;
	ClapTrap	player2("Patrick33");
	ClapTrap	player3(player2);
	ClapTrap	player4;

	player4 = player1;

	std::cout << std::endl;
	player1.attack("Patrick33");
	std::cout << std::endl;
	player4.attack("a cow");
	std::cout << std::endl;
	player2.takeDamage(0);
	std::cout << std::endl;
	player2.beRepaired(0);
	std::cout << std::endl;
	return (0);
}