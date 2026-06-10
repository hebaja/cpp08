#include <iostream>
#include <string>
#include "MutantStack.hpp"

class   Human
{
private:
	std::string name;
	int     age;

public:
	Human() : name("default"), age(0){};
	Human(std::string name, int age) : name(name), age(age){};
	~Human(){};

	std::string getName() const
	{
		return name;
	}

	int getAge() const
	{
		return age;
	}
};

std::ostream &operator<<(std::ostream &os, const Human &h)
{
        os << "Dog's age: "<< h.getAge() << " | Dog's name: " << h.getName();
    return (os);
}

int	main()
{
	{
		std::cout << "*** DEFAULT TEST ***" << std::endl;
		MutantStack<int> mstack;
		mstack.push(5);
		mstack.push(17);
		std::cout << mstack.top() << std::endl;
		mstack.pop();
		std::cout << mstack.size() << std::endl;
		mstack.push(3);
		mstack.push(5);
		mstack.push(737);
		//[...]
		mstack.push(0);
		MutantStack<int>::iterator it = mstack.begin();
		MutantStack<int>::iterator ite = mstack.end();
		++it;
		--it;
		while (it != ite)
		{
			std::cout << *it << std::endl;
			++it;
		}
		std::stack<int> s(mstack);

		// s.push(42);
		// std::cout << std::endl << s.top() << std::endl;
		// s.pop();
		// std::cout << s.top() << std::endl;
		// s.pop();
		// std::cout << s.top() << std::endl;
	}
	{
		std::cout << std::endl << "*** ITERATOR TEST ***" << std::endl;
		MutantStack<int> mstack;
		for (int i = -42; i < 43; i++) {
			if (i % 2 == 0)
				mstack.push(i);
		}
		for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << " ";
		std::cout << std::endl;
	}
	{
		std::cout << std::endl << "*** ITERATOR STRING TEST & COPY ***" << std::endl;
		MutantStack<std::string> mstack;
		MutantStack<std::string> copy;

		mstack.push("grape");
		mstack.push("strawberry");
		mstack.push("guava");
		mstack.push("jackfruit");
		mstack.push("banana");
		for (MutantStack<std::string>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << ", ";
		std::cout << std::endl << std::endl;

		copy = mstack;
		copy.pop();
		for (MutantStack<std::string>::iterator it = copy.begin(); it != copy.end(); ++it)
			std::cout << *it << ", ";
		std::cout << std::endl;
		for (MutantStack<std::string>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << ", ";
		std::cout << std::endl << std::endl;

		MutantStack<std::string> other(copy);
		other.pop();
		for (MutantStack<std::string>::iterator it = other.begin(); it != other.end(); ++it)
			std::cout << *it << ", ";
		std::cout << std::endl;
		for (MutantStack<std::string>::iterator it = copy.begin(); it != copy.end(); ++it)
			std::cout << *it << ", ";
		std::cout << std::endl;
		for (MutantStack<std::string>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << ", ";
		std::cout << std::endl;
	}
	{
		std::cout << std::endl << "*** OBJECT TEST ***" << std::endl;
		MutantStack<Human> mstack;

		mstack.push(Human("Serumaninho", 7));
		mstack.push(Human("Caramelo", 5));
		mstack.push(Human());
		mstack.push(Human("Lobinho", 6));
		for (MutantStack<Human>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << std::endl;
		std::cout << std::endl;
		mstack.pop();
		for (MutantStack<Human>::iterator it = mstack.begin(); it != mstack.end(); ++it)
			std::cout << *it << std::endl;
	}
	return (0);
}
