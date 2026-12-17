#include "sort.h"

/**
 * bubble_sort - sorts an array of integers using Bubble sort
 * @array: the array to sort
 * @size: the number of elements in the array
 *
 * Return: nothing
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, end;
	int tmp, swapped = 1;

	if (array == NULL || size < 2)
		return;
	for (end = size - 1; end > 0 && swapped; end--)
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
	}
}
