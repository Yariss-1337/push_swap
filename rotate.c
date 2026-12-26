/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <imel-hac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:32:38 by imel-hac          #+#    #+#             */
/*   Updated: 2026/12/19 18:32:40 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_list **stack)
{
	t_list	*tmp;
	t_list	*current;

	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
	{
		return ;
	}
	tmp = *stack;
	*stack = (*stack)->next;
	current = *stack;
	while (current->next != NULL)
	{
		current = current->next;
	}
	current->next = tmp;
	tmp->next = NULL;
}

void	ra(t_list **stack_a, t_count_operations *p)
{
	rotate(stack_a);
	write(1, "ra\n", 3);
	p->ra += 1;
}

void	rb(t_list **stack_b, t_count_operations *p)
{
	rotate(stack_b);
	write(1, "rb\n", 3);
	p->rb += 1;
}

void	rr(t_list **stack_a, t_list **stack_b, t_count_operations *p)
{
	rotate(stack_a);
	rotate(stack_b);
	write(1, "rr\n", 3);
	p->rr += 1;
}
