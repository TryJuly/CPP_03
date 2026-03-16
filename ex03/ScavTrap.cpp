/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 09:08:16 by strieste          #+#    #+#             */
/*   Updated: 2026/03/16 14:29:42 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap()
{
	std::cout << "[ INFO ] ScavTrap Default constructor called" << std::endl;
	return ;
}

ScavTrap::ScavTrap(ScavTrap const &copy)
{
	std::cout << "[ INFO ] ScavTrap Copy constructor called" << std::endl;
	(*this)._energyPoint = copy._energyPoint;
	(*this)._attackDamage = copy._attackDamage;
	(*this)._hitPoint = copy._hitPoint;
	return ;
}

ScavTrap::ScavTrap(std::string const name): ClapTrap(name)
{
	std::cout << "[ INFO ] ScavTrap Constructor assignment called" << std::endl;
	this->_hitPoint = 100;
	this->_energyPoint = 50;
	this->_attackDamage = 20;
	return ;
}

ScavTrap::~ScavTrap()
{
	std::cout << "[ INFO ] ScavTrap Default destructor called" << std::endl;
	return ;
}

ScavTrap& ScavTrap::operator=(ScavTrap const &copy)
{
	if (this != &copy)
	{
		this->_name = copy._name;
		this->_attackDamage = copy._attackDamage;
		this->_energyPoint = copy._energyPoint;
		this->_hitPoint = copy._hitPoint;
	}
	std::cout << "[ INFO ] ScavTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->_energyPoint <= 0)
		std::cout << "ScavTrap " << this->_name << " no energy point !" << std::endl;
	else
	{
		this->_energyPoint--;
		std::cout << "ScavTrap " << this->_name << " attack " << target
		<< " , causing " << this->_attackDamage << " point of damage !" << std::endl;
	}
	return ;
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap is now in gate keeper mode !" << std::endl;
	return ;
}
