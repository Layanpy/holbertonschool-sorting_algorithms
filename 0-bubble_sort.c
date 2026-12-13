#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * using the Bubble sort algorithm
 * @array: the array to sort
 * @size: number of elements in @array
 *
 * Description: prints the array after each swap
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, len;
	int tmp, swapped;

	if (array == NULL || size < 2)
		return;

	for (len = size; len > 1; len--)
	{
		swapped = 0;
		for (i = 0; i < len - 1; i++)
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
		if (swapped == 0)
			break;
	}
}
