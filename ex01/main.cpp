#include "Span.hpp"
#include <algorithm>
#include <climits>
#include <iostream>

int	main()
{
	{
		std::cout << "### DEFAULT TEST ###" << std::endl;
		Span sp = Span(5);

		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	{
		std::cout << std::endl << "### NEGATIVE NUMBERS TEST ###" << std::endl;
		Span sp = Span(5);

		try {
			sp.addNumber(-6);
			sp.addNumber(3);
			sp.addNumber(-17);
			sp.addNumber(9);
			sp.addNumber(16);
			//sp.addNumber(1024); /* THROWS EXCEPTION */
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	{
		std::cout << std::endl << "### ONE NUMBER EXCEPTION TEST ###" << std::endl;
		Span sp = Span(5);

		sp.addNumber(42);
		try {
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	{
		std::cout << std::endl << "### ADD RANGE TEST ###" << std::endl;
		Span sp = Span(5);
		std::vector<int> vec;

		// sp.addNumber(42); /* CAUSES EXCEPTION */
		// sp.addNumber(-42); /* CAUSES EXCEPTION */
		for (unsigned int i = 0; i < 5; i++) {
			vec.push_back(i);
		}
		try {
			sp.addItRange(vec.begin(), vec.end());
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	{
		std::cout << std::endl << "### ADD RANGE TEST 20000 ###" << std::endl;
		Span sp = Span(20000);

		std::vector<int> vec;
		for (unsigned int i = 0; i < 20000; i++) {
			vec.push_back(i);
		}
		try {
			sp.addItRange(vec.begin(), vec.end());
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	/*
	{
		std::cout << std::endl << "### ADD RANGE TEST 20000 RANDOM ###" << std::endl;
		Span sp = Span(20000);

		srand(time(0));
		std::vector<int> vec;
		for (unsigned int i = 0; i < 20000; i++) {
			int value = i + rand() % INT_MAX;
			if (std::find(vec.begin(), vec.end(), value) == vec.end())
		        vec.push_back(value);
		}
		try {
			sp.addItRange(vec.begin(), vec.end());
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	*/
	return (0);
}
