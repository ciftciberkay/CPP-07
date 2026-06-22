#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception>

template <typename T>
class Array
{
private:
	T *_data;
	unsigned int _size;

public:
	Array(void) : _data(0), _size(0)
	{
	}

	Array(unsigned int n) : _data(new T[n]()), _size(n)
	{
	}

	Array(Array const &other) : _data(0), _size(0)
	{
		*this = other;
	}

	~Array(void)
	{
		delete[] _data;
	}

	Array &operator=(Array const &other)
	{
		T *copy = 0;

		if (this == &other)
			return (*this);
		if (other._size)
		{
			copy = new T[other._size]();
			for (unsigned int i = 0; i < other._size; ++i)
				copy[i] = other._data[i];
		}
		delete[] _data;
		_data = copy;
		_size = other._size;
		return (*this);
	}

	T &operator[](unsigned int index)
	{
		if (index >= _size)
			throw std::exception();
		return (_data[index]);
	}

	T const &operator[](unsigned int index) const
	{
		if (index >= _size)
			throw std::exception();
		return (_data[index]);
	}

	unsigned int size(void) const
	{
		return (_size);
	}
};

#endif
