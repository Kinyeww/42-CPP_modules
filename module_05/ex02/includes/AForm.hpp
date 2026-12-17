#ifndef AFORM_HPP
# define AFORM_HPP

#include <string>
#include <ostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
	private:
		const std::string	_name;
		bool				_signed;
		const int			_gradeToSign;
		const int			_gradeToExecute;
		virtual	void		action() const = 0;
	public:
		AForm();
		AForm(const std::string &name, int gradeToSign, int gradeToExecute);
		AForm(const AForm &other);
		AForm& operator=(const AForm &other);
		virtual	~AForm();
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
		class FormNotSignedException : public std::exception
		{
			public:
				const char*	what() const throw();
		};
		std::string		getFormName() const;
		bool			getSignStatus() const;
		int				getSignGrade() const;
		int				getExecuteGrade() const;
		void			beSigned(const Bureaucrat &b);
		//ex02 new member function
		void			execute(Bureaucrat const &executor) const;
};

std::ostream	&operator<<(std::ostream &o, const AForm &f);

# endif
