#include <iostream>
#include <cstdlib>
#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45), _target("Unknown")
{
}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target) : AForm("RobotomyRequestForm", 72, 45), _target(target)
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &rrf) : AForm(rrf), _target(rrf._target)
{
}

RobotomyRequestForm&	RobotomyRequestForm::operator=(const RobotomyRequestForm &rrf)
{
	if (this != &rrf)
	{
		this->_target = rrf._target;
		AForm::operator=(rrf); //use aform copy assignment to copy AForm's private attributes
	}
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

void	RobotomyRequestForm::action() const
{
	std::cout << "Brrrrrrrrrrrrrrrrrrrrrrrrrrr... " << '\n';
	if (std::rand() % 2 == 0)
		std::cout << _target << " has been robotomized successfully!" << '\n';
	else
		std::cout << "Robotomy failed on " << _target << "!" << '\n';
}
