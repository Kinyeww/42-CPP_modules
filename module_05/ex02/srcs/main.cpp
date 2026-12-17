#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int	main(void)
{
	Bureaucrat boss("Boss", 1);
	Bureaucrat intern("Intern", 150);
	ShrubberyCreationForm shrub("home");
	RobotomyRequestForm robot("John");
	PresidentialPardonForm pardon("Alice");
	std::srand(std::time(NULL)); // seed the rand to current time

	AForm *FormList[3] = {&shrub, &robot, &pardon};

	std::cout << "\n=== TEST 1: Display all forms ===\n";
	for (int i = 0; i < 3; i++)
	{
		std::cout << *FormList[i] << '\n';
	}
	std::cout << "\n=== TEST 2: Execute unsigned forms ===\n";
	for (int i = 0; i < 3; i++)
	{
		boss.executeForm(*FormList[i]);
	}
	std::cout << "\n=== TEST 3: Insufficient signing grade ===\n";
	for (int i = 0; i < 3; i++)
	{
		intern.signForm(*FormList[i]);
	}
	std::cout << "\n=== TEST 4: Successful signing ===\n";
	for (int i = 0; i < 3; i++)
	{
		boss.signForm(*FormList[i]);
	}
	std::cout << "\n=== TEST 5: Insufficient execution grade ===\n";
	for (int i = 0; i < 3; i++)
	{
		intern.executeForm(*FormList[i]);
	}
	std::cout << "\n=== TEST 6: Successful execution ===\n";
	for (int i = 0; i < 3; i++)
	{
		boss.executeForm(*FormList[i]);
	}
	return (0);
}
