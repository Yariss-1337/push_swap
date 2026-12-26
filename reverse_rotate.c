/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <imel-hac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:32:22 by imel-hac          #+#    #+#             */
/*   Updated: 2026/12/19 18:32:24 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_list **stack)
{
	t_list	*before_last;
	t_list	*current;

	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	current = *stack;
	before_last = NULL;
	while (current->next != NULL)
	{
		before_last = current;
		current = current->next;
	}
	current->next = *stack;
	*stack = current;
	before_last->next = NULL;
}

void	rra(t_list **stack_a, t_count_operations *p)
{
	reverse_rotate(stack_a);
	write(1, "rra\n", 4);
	p->rra += 1;
}

void	rrb(t_list **stack_b, t_count_operations *p)
{
	reverse_rotate(stack_b);
	write(1, "rrb\n", 4);
	p->rrb += 1;
}

void	rrr(t_list **stack_a, t_list **stack_b, t_count_operations *p)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
	p->rrr += 1;
}
