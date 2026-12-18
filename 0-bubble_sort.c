#include "sort.h"

/**
 * bubble_sort - Sorts an array in ascending order using bubble sort.
 * @array: Array of integers to sort.
 * @size: Number of elements in the array.
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, end;
	int tmp, swapped;

	if (!array || size < 2)
		return;

	for (end = size - 1; end > 0; end--)
	{
		swapped = 0;
		for (i = 0; i < end; i++)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				swapped = 1;
				print_array(array, size);
			}
		}
		if (!swapped)
			break;
	}
}
