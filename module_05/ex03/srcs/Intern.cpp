#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern()
{
}

Intern::Intern(const Intern &src)
{
	(void)src; //not used but still have to use this template bcuz subject pdf says so
}

Intern&	Intern::operator=(const Intern &other)
{
	(void)other;
	return (*this);
}

Intern::~Intern()
{
	std::cout << "Intern destructor called" << '\n';
}

const char	*Intern::InvalidFormNameException::what() const throw()
{
	return ("Intern: Invalid form name exception.");
}

AForm	*Intern::createSCF(const std::string &target)
{
	return (new ShrubberyCreationForm(target));
}

AForm	*Intern::createRRF(const std::string &target)
{
	return (new RobotomyRequestForm(target));
}

AForm	*Intern::createPPF(const std::string &target)
{
	return (new PresidentialPardonForm(target));
}

AForm	*Intern::makeForm(const std::string &formName, const std::string &target) const
{
	std::string	formNames[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	AForm		*(*createForms[3])(const std::string &) = {&createSCF, &createRRF, &createPPF};

	for (int i = 0; i < 3; i++)
	{
		if (formName == formNames[i])
		{
			AForm	*ret = createForms[i](target);
			std::cout << "Intern creates " << formName << '\n';
			return (ret);
		}
	}
	throw InvalidFormNameException();
}