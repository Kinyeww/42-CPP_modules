#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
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
	std::srand(std::time(NULL)); // seed the rand to current time

	std::cout << "\n=== TEST 1: Display the form ===\n";
	Intern	formIntern;
	AForm	*form;
	try
	{
		form = formIntern.makeForm("shrubbery creation", "home");
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
	delete form;
	return (0);
}
