#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"

class	ShrubberyCreationForm : public AForm
{
	private:
		std::string _target;
		void	action() const;
	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const std::string &s);
		ShrubberyCreationForm(const ShrubberyCreationForm &scf);
		ShrubberyCreationForm&	operator=(const ShrubberyCreationForm &scf);
		~ShrubberyCreationForm();
};

#endif