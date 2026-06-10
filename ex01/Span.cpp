#include "Span.hpp"
#include <algorithm>
#include <stdexcept>

Span::Span() : _N(0){}

Span::Span(unsigned int N) : _N(N){}

Span::Span(const Span &other) : _N(other._N), _numbers(other._numbers){}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_N = other._N;
		_numbers = other._numbers;
	}
	return (*this);
}

Span::~Span(){}

void			Span::addNumber(int number)
{
	if (_numbers.size() >= _N)
		throw std::runtime_error("runtime_error: max quantity of numbers reached");
	else
		_numbers.push_back(number);
}

unsigned int	Span::shortestSpan()
{
	std::vector<int>	copy;
	unsigned int		span;

	if (_numbers.size() <= 1)
		throw std::runtime_error("runtime_error: not enough numbers to compare");
	copy = _numbers;
	std::sort(copy.begin(), copy.end());
	span = copy[1] - copy[0];
	for (unsigned int i = 1; i < copy.size() -1; i++)
	{
		unsigned int	tmp = copy[i + 1] - copy[i];
		if (tmp < span)
			span = tmp;
	}
	return (span);
}

unsigned int	Span::longestSpan()
{
	std::vector<int>::iterator min_it;
	std::vector<int>::iterator max_it;
	
	if (_numbers.size() <= 1)
		throw std::runtime_error("runtime_error: not enough numbers to compare");
	min_it = std::min_element(_numbers.begin(), _numbers.end());
	max_it = std::max_element(_numbers.begin(), _numbers.end());
	return (*max_it - *min_it);
}
