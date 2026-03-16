/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 07:50:27 by strieste          #+#    #+#             */
/*   Updated: 2026/03/16 14:19:38 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main(void)
{
	ScavTrap	player3("Seb02");
	ScavTrap	player1;

	std::cout << std::endl;
	player1.attack("ham");
	std::cout << std::endl;
	player3.attack("coche");
	std::cout << std::endl;
	player3.guardGate();
	std::cout << std::endl;
	player3.beRepaired(1000);
	std::cout << std::endl;

	return (0);
}