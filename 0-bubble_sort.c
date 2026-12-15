#include "sort.h"

/**
 * bubble_sort - Sorts an array of integers in ascending order
 * using the Bubble sort algorithm
 * @array: The array to be sorted
 * @size: Number of elements in @array
 *
 * Description: Prints the array after each time two elements are swapped
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	int tmp;
	int swp;

	if (size < 2)
		return;
	swp = 1;
	i = 0;
	while (swp == 1)
	{
		swp = 0;
		while (i < size - 1)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				swp = 1;
				print_array(array, size);
			}
			i++;
		}
		i = 0;
	}
}
