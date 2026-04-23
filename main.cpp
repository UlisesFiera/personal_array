#include "Array.hpp"

int	main(void)
{
	std::cout << "-----EMPTY CONSTRUCTOR-----\n";
	Array<int>	array0;

	std::cout << "Array0 empty created. Size: " << array0.size << std::endl;

	Array<int> array1(4);
	size_t	i = 0;

	std::cout << "-----SIZE N CONSTRUCTOR-----\n";
	std::cout << "Array1 created. Size: " << array1.size << std::endl;
	while (i < array1.size)
	{
		array1[i] = i;
		std::cout << "> Array1 at index " << i << " value: " << array1[i] << std::endl;
		i++;
	}

	std::cout << "-----COPY CONSTRUCTOR-----\n";
	Array<int> array2(array1);
	i = 0;

	std::cout << "Array2 created with copy assignment using array1. Size: " << array2.size << std::endl;
	while (i < array2.size)
	{
		std::cout << "> Array2 at index " << i << " value: " << array2[i] << std::endl;
		i++;
	}
	i = 0;
	std::cout << "Modifying values on array2: " << std::endl;
	while (i < array2.size)
	{
		array2[i] = i + 30;
		std::cout << "> At index " << i << " from array2, new value: " << array2[i] << std::endl;
		std::cout << "> Values from array1 remain the same: " << array1[i] << std::endl;
		i++;
	}

	std::cout << "-----EQUAL OPERATOR-----\n";
	Array<int>	array3;

	std::cout << "Array3 empty created. Size: " << array3.size << std::endl;
	std::cout << "Usign = to assign values from array2" << std::endl;
	array3 = array2;
	i = 0;
	while (i < array3.size)
	{
		std::cout << "> At index " << i << " from array3, value: " << array3[i] << " in array2 was: " << array2[i] << std::endl;
		array3[i] = i + 40;
		std::cout << "> Now we modify it to " << array3[i] << std::endl;
		std::cout << "> Values from array2 remain the same: " << array2[i] << std::endl;
		i++;
	}

	std::cout << "-----OUT OF BOUNDS-----\n";
	std::cout << "Trying to access out of bounds on array3\n";
	try
	{
		std::cout << array3[100];
	}
	catch (std::out_of_range &e)
	{
		;
	}
}