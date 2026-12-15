#include "sort.h"

/**
 * sort_back - Moves a node backward in a doubly linked list
 * until the previous node is smaller or equal
 * @list: Pointer to the head of the list
 * @node: The node to move backward
 *
 * Description: Prints the list after each swap
 */
void sort_back(listint_t **list, listint_t *node)
{
	listint_t *before, *before2, *after;

	while (node->prev && node->n < node->prev->n)
	{
		before = node->prev;
		before2 = before->prev;
		after = node->next;

		before->prev = node;
		before->next = after;
		node->prev = before2;
		node->next = before;
		if (before2)
			before2->next = node;
		else
			*list = node;
		if (after)
			after->prev = before;
		print_list(*list);
	}
}

/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: Pointer to the head of the list
 *
 * Description: Swaps nodes instead of changing their values,
 * and prints the list after each swap
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current_node, *next_node, *next_node2, *prev_node;

	if (!list || !(*list) || !(*list)->next)
		return;
	current_node = *list;
	while (current_node->next)
	{
		next_node = current_node->next;
		next_node2 = next_node->next;
		prev_node = current_node->prev;
		if (current_node->n > next_node->n)
		{
			current_node->prev = next_node;
			current_node->next = next_node->next;
			next_node->prev = prev_node;
			next_node->next = current_node;
			if (prev_node)
				prev_node->next = next_node;
			else
				*list = next_node;
			if (next_node2)
				next_node2->prev = current_node;
			print_list(*list);
			sort_back(list, current_node->prev);
		}
		else
			current_node = next_node;
	}
}
