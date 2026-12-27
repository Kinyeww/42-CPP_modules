#include <fstream>
#include <stdexcept>
#include <iostream>
#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), _target("Unknown")
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &s) : AForm("ShrubberyCreationForm", 145, 137), _target(s)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &scf) : AForm(scf), _target(scf._target)
{
}

ShrubberyCreationForm&	ShrubberyCreationForm::operator=(const ShrubberyCreationForm &scf)
{
	if (this != &scf)
	{
		this->_target = scf._target;
		AForm::operator=(scf); //use aform copy assignment to copy AForm's private attributes
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

void	ShrubberyCreationForm::action() const
{
	std::string		outFileName = (_target + "_shrubbery");
	std::ofstream	file(outFileName.c_str());
	if (!file)
		throw std::runtime_error("Could not open file");
	std::string		tree = "       _-_\n"
							"    /~~   ~~\\\n"
							" /~~         ~~\\\n"
							"{               }\n"
							" \\  _-     -_  /\n"
							"   ~  \\\\ //  ~\n"
							"_- -   | | _- _\n"
							"  _ -  | |   -_\n"
							"      // \\\\\n";
	file << tree;
	if (!file)
		throw std::runtime_error("Could not write to file");
}
