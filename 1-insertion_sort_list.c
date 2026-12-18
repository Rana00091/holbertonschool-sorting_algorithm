#include "sort.h"

/**
 * move_left - Swaps a node with its predecessor.
 * @list: Address of the list head.
 * @node: Node to move one position to the left.
 */
static void move_left(listint_t **list, listint_t *node)
{
	listint_t *previous = node->prev;

	previous->next = node->next;
	if (node->next)
		node->next->prev = previous;

	node->prev = previous->prev;
	if (previous->prev)
		previous->prev->next = node;
	else
		*list = node;

	node->next = previous;
	previous->prev = node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list in ascending order.
 * @list: Address of the list head.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next;

	if (!list || !*list)
		return;

	current = (*list)->next;
	while (current)
	{
		next = current->next;
		while (current->prev && current->prev->n > current->n)
		{
			move_left(list, current);
			print_list(*list);
		}
		current = next;
	}
}
