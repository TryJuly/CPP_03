/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 07:50:22 by strieste          #+#    #+#             */
/*   Updated: 2026/03/16 14:21:04 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(): _name("DefaultPlayer"), _hitPoint(10), _energyPoint(10), _attackDamage(0)
{
	std::cout << "[ INFO ] ClapTrap Default constructor called" << std::endl;
	return ;
}

ClapTrap::ClapTrap(ClapTrap const &copy)
{
	std::cout << "[ INFO ] ClapTrap Copy constructor called" << std::endl;
	(*this)._attackDamage = copy._attackDamage;
	(*this)._hitPoint = copy._hitPoint;
	(*this)._energyPoint = copy._energyPoint;
	return ;
}

ClapTrap::ClapTrap(std::string const name): _name(name), _hitPoint(10), _energyPoint(10), _attackDamage(0)
{
	std::cout << "[ INFO ] ClapTrap Constructor assignment called" << std::endl;
	return ;
}

ClapTrap::~ClapTrap()
{
	std::cout << "[ INFO ] ClapTrap Default destructor called" << std::endl;
	this->_name = "";
	this->_hitPoint = 0;
	this->_energyPoint = 0;
	this->_attackDamage = 0;
	return ;
}

ClapTrap&	ClapTrap::operator=(ClapTrap const &copy)
{
	if (this != &copy)
	{
		this->_name = copy._name;
		this->_hitPoint = copy._hitPoint;
		this->_energyPoint = copy._energyPoint;
		this->_attackDamage = copy._attackDamage;
	}
	std::cout << "[ INFO ] ClapTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_energyPoint <= 0)
		std::cout << "ClapTrap " << this->_name << " no energy point !" << std::endl;
	else
	{
		this->_energyPoint--;
		std::cout << "ClapTrap " << this->_name << " attack " << target
		<< " , causing " << this->_attackDamage << " point of damage !" << std::endl;
	}
	return ;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (amount >= this->_hitPoint)
	{
		std::cout << "ClapTrap " << this->_name << " takes " << amount
		<< " points of damage, is dead !" << std::endl;
		this->_hitPoint = 0;
		return ;
	}
	else
	{
		std::cout << "ClapTrap " << this->_name << " takes " << amount
		<< " points of damage !" << std::endl;
		this->_hitPoint -= amount;
	}
	return ;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_energyPoint <= 0)
		std::cout << "ClapTrap " << this->_name << " can't regenerate cause energy point less than 1" << std::endl;
	else
	{
		this->_energyPoint--;
		this->_hitPoint += amount;
		std::cout << "ClapTrap " << this->_name << " has regenerated " << amount
		<< " health points !" << std::endl;
	}
	return ;
}
