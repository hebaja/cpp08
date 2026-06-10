#pragma once

#include <iterator>
#include <stdexcept>
#include <vector>

class Span
{
private:
	unsigned int		_N;
	std::vector<int>	_numbers;

public:
	Span();
	Span(unsigned int N);
	Span(const Span &other);
	Span &operator=(const Span &other);
	~Span();

	void			addNumber(int number);
	unsigned int	shortestSpan();
	unsigned int	longestSpan();

	template<typename IT>
	void			addItRange(IT begin, IT end)
	{
		if (_numbers.size() + std::distance(begin, end) > _N)
			throw std::runtime_error("runtime_error: class max number size exceeded");
		_numbers.insert(_numbers.end(), begin, end);
	}
};
