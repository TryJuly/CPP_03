/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:35:53 by strieste          #+#    #+#             */
/*   Updated: 2026/03/16 14:35:49 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): ClapTrap()
{
	std::cout << "[ INFO ] DiamondTrap Default constructor called" << std::endl;
	this->_name = "DefaultPlayer";
	ClapTrap::_name = "DefaultPlayer_clap_name";
	FragTrap::_hitPoint = 100;
	ScavTrap::_energyPoint = 50;
	FragTrap::_attackDamage = 15;
	return ;
}

DiamondTrap::DiamondTrap(DiamondTrap const &copy)
{
	std::cout << "[ INFO ] DiamondTrap Copy constructor called" << std::endl;
	(*this) = copy;
	return ;
}

DiamondTrap::DiamondTrap(std::string const name): _name(name)
{
	std::cout << "[ INFO ] DiamondTrap Constructor assignment called" << std::endl;
	ClapTrap::_name = name + "_clap_name";
	FragTrap::_hitPoint = 100;
	ScavTrap::_energyPoint = 50;
	FragTrap::_attackDamage = 15;
	return ;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "[ INFO ] DiamondTrap Default destructor called" << std::endl;
	return ;
}

DiamondTrap&	DiamondTrap::operator=(DiamondTrap const &copy)
{
	if (this != &copy)
	{
		this->_name = copy._name;
		ClapTrap::_name = copy._name + "_clap_name";
		this->_hitPoint = copy._hitPoint;
		this->_energyPoint = copy._energyPoint;
		this->_attackDamage = copy._attackDamage;
	}
	std::cout << "[ INFO ] DiamondTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void	DiamondTrap::whoAmI()
{
	std::cout << "My name: " << this->_name << ", ClapTrap name: " << ClapTrap::_name << std::endl;
	return ;
}
