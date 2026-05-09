/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 07:16:42 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/08 20:23:27 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
	ClapTrap clap("Clap");
	ClapTrap copy(clap);
	ClapTrap assigned;

	assigned = clap;
	clap.attack("target");
	clap.takeDamage(4);
	clap.beRepaired(2);
	clap.takeDamage(20);
	clap.attack("target");
	clap.beRepaired(1);
	return (0);
}

// void	testBasicActions(void)
// {
// 	ClapTrap robot("Alpha");

// 	std::cout << std::endl;
// 	std::cout << "===== Basic actions =====" << std::endl;
// 	robot.attack("Target A");
// 	robot.takeDamage(3);
// 	robot.beRepaired(2);
// 	robot.attack("Target B");
// }

// void	testCopyAndAssign(void)
// {
// 	ClapTrap first("First");
// 	ClapTrap second("Second");

// 	std::cout << std::endl;
// 	std::cout << "===== Copy constructor =====" << std::endl;
// 	first.takeDamage(4);
// 	ClapTrap copy(first);
// 	copy.attack("Copy target");
// 	copy.beRepaired(1);
// 	std::cout << std::endl;
// 	std::cout << "===== Assignment operator =====" << std::endl;
// 	second = first;
// 	second.attack("Assigned target");
// 	second.beRepaired(2);
// }

// void	testEnergyUse(void)
// {
// 	ClapTrap tired("Tired");
// 	unsigned int count;

// 	std::cout << std::endl;
// 	std::cout << "===== Energy exhaustion =====" << std::endl;
// 	count = 0;
// 	while (count < 12)
// 	{
// 		tired.attack("Energy target");
// 		count++;
// 	}
// 	tired.beRepaired(10);
// }

// void	testDeathRules(void)
// {
// 	ClapTrap weak("Weak");

// 	std::cout << std::endl;
// 	std::cout << "===== Death rules =====" << std::endl;
// 	weak.takeDamage(5);
// 	weak.attack("Still alive target");
// 	weak.takeDamage(100);
// 	weak.attack("Dead target");
// 	weak.beRepaired(10);
// 	weak.takeDamage(1);
// }

// int	main(void)
// {
// 	std::cout << "===== ex00 tests start =====" << std::endl;
// 	testBasicActions();
// 	testCopyAndAssign();
// 	testEnergyUse();
// 	testDeathRules();
// 	std::cout << std::endl;
// 	std::cout << "===== ex00 tests end =====" << std::endl;
// 	return (0);
// }
