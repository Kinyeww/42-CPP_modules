#ifndef INTERN_HPP
# define INTERN_HPP

#include "AForm.hpp"
#include <exception>

class	Intern
{
	private:
		static AForm	*createSCF(const std::string &target);
		static AForm	*createRRF(const std::string &target);
		static AForm	*createPPF(const std::string &target);
	public:
		Intern();
		Intern(const Intern &src);
		Intern &operator=(const Intern &src);
		~Intern();
		AForm	*makeForm(const std::string &formName, const std::string &target) const;
		class InvalidFormNameException : public std::exception
		{
			public:
				const char *what() const throw();
		};
};

#endif