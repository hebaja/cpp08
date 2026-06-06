#include "easyfind.tpp"
#include <deque>
#include <iostream>
#include <list>
#include <set>
#include <stdexcept>
#include <vector>

int	main()
{
	{
		std::vector<int>	arr;
		// std::list<int>	arr;
		// std::deque<int>	arr;

		arr.push_back(1);
		arr.push_back(2);
		arr.push_back(42);
		
		try {
			std::cout << *::easyfind(arr, 42) << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
		
		try {
			std::cout << *::easyfind(arr, 43) << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	{
		std::set<int>	arr;

		arr.insert(1);
		arr.insert(2);
		arr.insert(42);
		
		try {
			std::cout << *::easyfind(arr, 42) << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
		
		try {
			std::cout << *::easyfind(arr, 43) << std::endl;
		} catch (std::runtime_error &e) {
			std::cout << e.what() << std::endl;
		}
	}
	return (0);
}
