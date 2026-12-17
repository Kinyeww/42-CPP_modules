#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"

class	RobotomyRequestForm : public AForm
{
	private:
		std::string	_target;
		void	action() const;
	public:
		RobotomyRequestForm();
		RobotomyRequestForm(const std::string &target);
		RobotomyRequestForm(const RobotomyRequestForm &rrf);
		RobotomyRequestForm& operator=(const RobotomyRequestForm &rrf);
		virtual ~RobotomyRequestForm();
};

#endif