#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int	main(void)
{
	std::string	members[4] = {"1", "2", "3", "4"};
	int			grades[4] = {67, 1, 69, 150};
	for (int i = 0; i < 4; i++)
	{
		try
		{
			Bureaucrat a(members[i], grades[i]);
			std::cout << a << '\n';
		}
		catch (std::exception &e)
		{
			std::cout << members[i] << ' ' << e.what() << '\n';
		}
	}
	return (0);
}
