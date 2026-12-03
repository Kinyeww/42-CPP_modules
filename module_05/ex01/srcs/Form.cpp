#include "../includes/Form.hpp"
#include <iostream>

Form::Form() : _name("Unknown form"), _signed(false), _gradeToSign(150), _gradeToExecute(150)
{
}

Form::Form(const std::string &name, int gradeToSign, int gradeToExecute) : _name(name), _signed(false),_gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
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

std::string	Form::getFormName()
{
	return (this->_name);
}

int	Form::getSignGrade()
{
	return (this->_gradeToSign);
}

int	Form::getExecuteGrade()
{
	return (this->_gradeToExecute);
}

void	Form::beSigned(Bureaucrat &b)
{
	if (b.getGrade() > _gradeToSign)
	{
		throw Form::GradeTooLowException();
	}
	_signed = true;
}
