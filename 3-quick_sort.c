#include "sort.h"

/**
 * swap_and_print - Swaps two positions and prints the array.
 * @array: The full array.
 * @size: Number of elements in the full array.
 * @first: First position.
 * @second: Second position.
 */
static void swap_and_print(int *array, size_t size, size_t first,
			   size_t second)
{
	int tmp;

	if (first == second || array[first] == array[second])
		return;

	tmp = array[first];
	array[first] = array[second];
	array[second] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - Partitions a range using its last value as pivot.
 * @array: The full array.
 * @size: Number of elements in the full array.
 * @lo: First index in the range.
 * @hi: Index just past the range.
 *
 * Return: Final index of the pivot.
 */
static size_t lomuto_partition(int *array, size_t size, size_t lo,
			      size_t hi)
{
	size_t i, split = lo;
	int pivot = array[hi - 1];

	for (i = lo; i < hi - 1; i++)
	{
		if (array[i] < pivot)
		{
			swap_and_print(array, size, split, i);
			split++;
		}
	}

	swap_and_print(array, size, split, hi - 1);
	return (split);
}

/**
 * quick_sort_range - Sorts a range recursively.
 * @array: The full array.
 * @size: Number of elements in the full array.
 * @lo: First index in the range.
 * @hi: Index just past the range.
 */
static void quick_sort_range(int *array, size_t size, size_t lo, size_t hi)
{
	size_t pivot;

	if (hi - lo < 2)
		return;

	pivot = lomuto_partition(array, size, lo, hi);
	quick_sort_range(array, size, lo, pivot);
	quick_sort_range(array, size, pivot + 1, hi);
}

/**
 * quick_sort - Sorts an array in ascending order using Quick sort.
 * @array: The array to sort.
 * @size: Number of elements in the array.
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_range(array, size, 0, size);
}
