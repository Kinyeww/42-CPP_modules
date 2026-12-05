#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include <ostream>
#include "Bureaucrat.hpp"

class Form
{
	private:
		const std::string	_name;
		bool				_signed;
		const int			_gradeToSign;
		const int			_gradeToExecute;
	public:
		Form();
		Form(const std::string &name, int gradeToSign, int gradeToExecute);
		Form(const Form &other);
		Form& operator=(const Form &other);
		~Form();
		class GradeTooHighException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();	
		};
		std::string	getFormName() const;
		std::string	getSignStatus() const;
		int			getSignGrade() const;
		int			getExecuteGrade() const;
		void		beSigned(const Bureaucrat &b);
};

std::ostream	&operator<<(std::ostream &o, const Form &f);

# endif
