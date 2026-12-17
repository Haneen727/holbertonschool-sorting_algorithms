#include "sort.h"

/**
 * swap_prev - swaps a node with the node before it
 * @list: pointer to the head of the list
 * @node: the node to move back
 *
 * Return: nothing
 */
static void swap_prev(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;
	if (node->next)
		node->next->prev = prev;
	node->prev = prev->prev;
	node->next = prev;
	if (prev->prev)
		prev->prev->next = node;
	else
		*list = node;
	prev->prev = node;
}

/**
 * insertion_sort_list - sorts a doubly linked list using Insertion sort
 * @list: pointer to the head of the list
 *
 * Return: nothing
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node, *next;

	if (list == NULL || *list == NULL)
		return;
	for (node = (*list)->next; node; node = next)
	{
		next = node->next;
		while (node->prev && node->prev->n > node->n)
		{
			swap_prev(list, node);
			print_list(*list);
		}
	}
}
