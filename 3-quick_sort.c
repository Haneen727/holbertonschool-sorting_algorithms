#include "sort.h"

/**
 * swap - Swaps two elements in an array
 * @array: Array to modify
 * @size: Size of the array
 * @i: First index
 * @j: Second index
 */
static void swap(int *array, size_t size, size_t i, size_t j)
{
	int temp;

	if (i == j)
		return;

	temp = array[i];
	array[i] = array[j];
	array[j] = temp;
	print_array(array, size);
}

/**
 * partition - Partitions an array using Lomuto
 * @array: Array to partition
 * @size: Size of the array
 * @low: First index
 * @high: Last index
 *
 * Return: Index of the pivot
 */
static size_t partition(int *array, size_t size, size_t low, size_t high)
{
	size_t i, j;
	int pivot;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			swap(array, size, i, j);
			i++;
		}
	}
	swap(array, size, i, high);

	return (i);
}

/**
 * quick_sort_recursive - Sorts partitions recursively
 * @array: Array to sort
 * @size: Size of the array
 * @low: First index
 * @high: Last index
 */
static void quick_sort_recursive(int *array, size_t size,
				 size_t low, size_t high)
{
	size_t pivot;

	if (low >= high)
		return;

	pivot = partition(array, size, low, high);

	if (pivot > low)
		quick_sort_recursive(array, size, low, pivot - 1);

	if (pivot < high)
		quick_sort_recursive(array, size, pivot + 1, high);
}

/**
 * quick_sort - Sorts an array using quick sort
 * @array: Array to sort
 * @size: Size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, size - 1);
}
