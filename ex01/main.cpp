/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 07:17:30 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/08 20:14:22 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
	ClapTrap clap("Clap");
	ScavTrap scav("Scav");
	ScavTrap copy(scav);
	ScavTrap assigned;

	assigned = scav;
	clap.attack("Scav");
	scav.attack("Clap");
	scav.takeDamage(30);
	scav.beRepaired(10);
	scav.guardGate();
	return (0);
}

// void	testClapTrap(void)
// {
// 	ClapTrap basic("Basic");

// 	std::cout << std::endl;
// 	std::cout << "===== ClapTrap base test =====" << std::endl;
// 	basic.attack("Base target");
// 	basic.takeDamage(4);
// 	basic.beRepaired(2);
// }

// void	testScavTrapBasic(void)
// {
// 	ScavTrap guard("Guard");

// 	std::cout << std::endl;
// 	std::cout << "===== ScavTrap basic test =====" << std::endl;
// 	guard.attack("Gate enemy");
// 	guard.takeDamage(30);
// 	guard.beRepaired(10);
// 	guard.guardGate();
// }

// void	testScavTrapCopyAndAssign(void)
// {
// 	ScavTrap first("FirstGuard");
// 	ScavTrap second("SecondGuard");

// 	std::cout << std::endl;
// 	std::cout << "===== ScavTrap copy constructor =====" << std::endl;
// 	first.takeDamage(25);
// 	ScavTrap copy(first);
// 	copy.attack("Copy enemy");
// 	copy.guardGate();
// 	std::cout << std::endl;
// 	std::cout << "===== ScavTrap assignment operator =====" << std::endl;
// 	second = first;
// 	second.attack("Assigned enemy");
// 	second.guardGate();
// }

// void	testScavTrapLimits(void)
// {
// 	ScavTrap tired("TiredGuard");
// 	ScavTrap broken("BrokenGuard");
// 	unsigned int count;

// 	std::cout << std::endl;
// 	std::cout << "===== ScavTrap energy exhaustion =====" << std::endl;
// 	count = 0;
// 	while (count < 52)
// 	{
// 		tired.attack("Energy enemy");
// 		count++;
// 	}
// 	std::cout << std::endl;
// 	std::cout << "===== ScavTrap death rules =====" << std::endl;
// 	broken.takeDamage(200);
// 	broken.attack("Dead enemy");
// 	broken.beRepaired(30);
// 	broken.guardGate();
// }

// int	main(void)
// {
// 	std::cout << "===== ex01 tests start =====" << std::endl;
// 	testClapTrap();
// 	testScavTrapBasic();
// 	testScavTrapCopyAndAssign();
// 	testScavTrapLimits();
// 	std::cout << std::endl;
// 	std::cout << "===== ex01 tests end =====" << std::endl;
// 	return (0);
// }
