#include "sort.h"
/**
 * selection_sort - Sorts an array in ascending order
 * @array: Array to sort
 * @size: Number of elements in the array
 */
void selection_sort(int *array, size_t size)
{
	size_t position;
	size_t search;
	size_t small;
	int temp;

	if (array == NULL || size < 2)
		return;
	
	position = 0;
	while (position < size - 1)
		{
			small = position;
			search = position + 1;

			while (search < size)
				{
					if (array[search] < array[small])
						small = search;
					search++;
				}
			if (small != position)
			{
				temp = array[position];
				array[position = array[small];
				array[small] = temp;
				print_array(array, size);
			}
			position++;
		}
}
