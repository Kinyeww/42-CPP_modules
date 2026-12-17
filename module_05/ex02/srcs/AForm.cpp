#include "AForm.hpp"
#include <iostream>

AForm::AForm() : _name("Unknown form"), _signed(false), _gradeToSign(150), _gradeToExecute(150)
{
}

AForm::AForm(const std::string &name, int gradeToSign, int gradeToExecute) : _name(name), _signed(false),_gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (gradeToSign < 1 || gradeToExecute < 1)
		throw GradeTooHighException();
	else if (gradeToSign > 150 || gradeToExecute > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm &other) : _name(other._name), _signed(other._signed),_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute)
{
}

AForm&	AForm::operator=(const AForm &other)
{
	if (this != &other)
	{
		this->_signed = other._signed;
	}
	return (*this);
}

AForm::~AForm()
{
	std::cout << "Destructor called" << '\n';
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high!";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too low!";
}

const char*	AForm::FormNotSignedException::what() const throw()
{
	return "Form is not signed.";
}

std::string	AForm::getFormName() const
{
	return (this->_name);
}

bool	AForm::getSignStatus() const
{
	return (this->_signed);
}

int	AForm::getSignGrade() const
{
	return (this->_gradeToSign);
}

int	AForm::getExecuteGrade() const
{
	return (this->_gradeToExecute);
}

void	AForm::beSigned(const Bureaucrat &b)
{
	if (b.getGrade() > _gradeToSign)
		throw AForm::GradeTooLowException();
	else if (b.getGrade() < 1)
		throw AForm::GradeTooHighException();
	_signed = true;
}

std::ostream	&operator<<(std::ostream &o, const AForm &f)
{
	std::string signStatus = f.getSignStatus() ? "true" : "false";
	o << "Form name: " << f.getFormName() << '\n'
	<< "Signed: " << signStatus << '\n'
	<< "Sign grade: " << f.getSignGrade() << '\n' 
	<<"Execute grade: " << f.getExecuteGrade() << '\n';
	return (o);
}

void	AForm::execute(Bureaucrat const &executor) const
{
	if (executor.getGrade() > getExecuteGrade())
		throw GradeTooLowException();
	if (getSignStatus() == false)
		throw FormNotSignedException();
	this->action();
}