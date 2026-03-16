/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 07:50:27 by strieste          #+#    #+#             */
/*   Updated: 2026/03/16 14:23:48 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main(void)
{
	FragTrap	player3("Seb02");
	FragTrap	player1;

	std::cout << std::endl;
	player1.attack("ham");
	std::cout << std::endl;
	player3.attack("coche");
	std::cout << std::endl;
	player3.beRepaired(1000);
	std::cout << std::endl;
	player3.highFivesGuys();
	std::cout << std::endl;

	return (0);
}