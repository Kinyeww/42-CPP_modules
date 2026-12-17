#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <string>
#include <exception>
#include <ostream>
#include "AForm.hpp"

class	AForm;

class	Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;
	public:
		Bureaucrat();
		Bureaucrat(const std::string &name, int grade);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		~Bureaucrat();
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
		std::string	getName() const;
		int			getGrade() const;
		void		upGrade();
		void		downGrade();
		//ex01 new member function
		void		signForm(AForm &f); //it must call form::beSigned()
		//ex02 new member function
		void		executeForm(AForm const &form) const;
};

std::ostream	&operator<<(std::ostream &o, const Bureaucrat &a);

# endif
