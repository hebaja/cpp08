#include "Span.hpp"
#include <iostream>

int	main()
{
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		try {
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	{
		Span sp = Span(5);
		sp.addNumber(42);
		try {
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}

	return (0);
}
