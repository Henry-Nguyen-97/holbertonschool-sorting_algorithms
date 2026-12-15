#include "sort.h"

/**
 * partition - partitions an array around a pivot
 * @array: pointer to the array
 * @size: total number of elements in the array
 * @low: starting index of the section being partitioned
 * @high: ending index of the section being partitioned
 *
 * Return: the final index of the pivot
 */

int partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j = low;
	int temp;

	while (j < high)
	{
		if (array[j] <= pivot)
		{
			i++;
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
		}
		j++;
	}
	if (i + 1 != high)
	{
		temp = array[i + 1];
		array[i + 1] = pivot;
		array[high] = temp;
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quick_sort_recursive - sorts a section of an array recursively
 * @array: pointer to the array
 * @size: total number of elements in the array
 * @low: starting index of the section to sort
 * @high: ending index of the section to sort
 */

void quick_sort_recursive(int *array, size_t size, int low, int high)
{
	int pivot_index;

	if (low < high)
	{
		pivot_index = partition(array, size, low, high);
		quick_sort_recursive(array, size, low, pivot_index - 1);
		quick_sort_recursive(array, size, pivot_index + 1, high);
	}
}

/**
 * quick_sort - sorts an array in ascending order
 * @array: pointer to the array
 * @size: number of elements in the array
 */

void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
	{
		return;
	}
	quick_sort_recursive(array, size, 0, (int)size - 1);
}
