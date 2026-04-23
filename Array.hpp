#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>
# include <string>

template <typename T> class Array 
{
	public:
		// constructors
		Array()
		{
			size = 0;
			array = new T[size];
			std::cout << "Default constructor, empty array created.\n";
		}
		Array(unsigned int n)
		{
			size = n;
			array = new T[n];
		}
		Array(const Array& copyArray)
		{
			size_t	i = 0;

			this->size = copyArray.size;
			this->array = new T[copyArray.size];
			while (i < copyArray.size)
			{
				this->array[i] = copyArray.array[i];
				i++;
			}
		}

		// operator overrides
		Array& operator=(const Array& copyArray)
		{
			size_t	i = 0;

			if (this != &copyArray)
			{
				delete[] this->array;
				this->size = copyArray.size;
				this->array = new T[copyArray.size];
				while (i < copyArray.size)
				{
					array[i] = copyArray.array[i];
					i++;
				}
			}
			return (*this);
		}

		// destructors
		~Array()
		{
			delete[] array;
		}

		// exceptions
		T&	operator[](size_t index) 
		{
			if (index < 0 || index >= size)
				throw std::out_of_range("Index out of bounds");
			return array[index];
		}

		// vars
		T 		*array;
		size_t	size;
	private:
};

#endif

