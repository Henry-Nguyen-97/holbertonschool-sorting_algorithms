#include "sort.h"
/**
 * selection_sort - Sorts an array of integers in ascending order
 * using the Selection sort algorithm
 * @array: The array to be sorted
 * @size: Number of elements in @array
 *
 * Description: Prints the array after each time two elements are swapped
 */
void selection_sort(int *array, size_t size)
{
	size_t position;
	size_t search;
	size_t selected;
	int temp;

	if (array == NULL || size < 2)
		return;
	
	position = 0;
	while (position < size - 1)
		{
			selected = position;
			search = position + 1;

			while (search < size)
				{
					if (array[search] < array[selected])
						selected = search;
					search++;
				}
			if (selected != position)
			{
				temp = array[position];
				array[position] = array[selected];
				array[selected] = temp;
				print_array(array, size);
			}
			position++;
		}
}
