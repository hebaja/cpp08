#include <algorithm>
#include <stdexcept>

template <typename T>
typename T::iterator	easyfind(T &t, int val)
{
	typename T::iterator it = std::find(t.begin(), t.end(), val);
	if (it == t.end())
		throw std::runtime_error("value was not found in container");
	return (it);
}
