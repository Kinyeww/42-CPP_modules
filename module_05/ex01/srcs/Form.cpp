#include "../includes/Form.hpp"
#include <iostream>

Form::Form() : _name("Unknown form"), _signed(false), _gradeToSign(150), _gradeToExecute(150)
{
}

Form::Form(const std::string &name, int gradeToSign, int gradeToExecute) : _name(name), _signed(false),_gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (gradeToSign < 1 || gradeToExecute < 1)
		throw GradeTooHighException();
	else if (gradeToSign > 150 || gradeToExecute > 150)
		throw GradeTooLowException();
}

Form::Form(const Form &other) : _name(other._name), _signed(other._signed),_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute)
{
}

Form&	Form::operator=(const Form &other)
{
	if (this != &other)
	{
		this->_signed = other._signed;
	}
	return (*this);
}

Form::~Form()
{
	std::cout << "Destructor called" << '\n';
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade is too high!";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade is too low!";
}

std::string	Form::getFormName() const
{
	return (this->_name);
}

std::string	Form::getSignStatus() const
{
	if (this->_signed)
		return ("true");
	else
		return ("false");
}

int	Form::getSignGrade() const
{
	return (this->_gradeToSign);
}

int	Form::getExecuteGrade() const
{
	return (this->_gradeToExecute);
}

void	Form::beSigned(const Bureaucrat &b)
{
	if (b.getGrade() > _gradeToSign)
		throw Form::GradeTooLowException();
	else if (b.getGrade() < 1)
		throw Form::GradeTooHighException();
	_signed = true;
}

std::ostream	&operator<<(std::ostream &o, const Form &f)
{
	o << "Form name: " << f.getFormName() << '\n'
	<< "Signed: " << f.getSignStatus() << '\n'
	<< "Sign grade: " << f.getSignGrade() << '\n' 
	<<"Execute grade: " << f.getExecuteGrade() << '\n';
	return (o);
}