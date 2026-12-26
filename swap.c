/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yariss <yariss@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:33:50 by yariss            #+#    #+#             */
/*   Updated: 2026/12/14 14:26:02 by yariss           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	swap(t_list **stack)
{
	t_list	*first;
	t_list	*second;

	if (*stack == NULL || stack == NULL || (*stack)->next == NULL)
		return ;
	first = *stack;
	second = (*stack)->next;
	first->next = second->next;
	*stack = second;
	second->next = first;
}

void	sa(t_list **stack_a, t_count_operations *p)
{
	swap(stack_a);
	write(1, "sa\n", 3);
	p->sa += 1;
}

void	sb(t_list **stack_b, t_count_operations *p)
{
	swap(stack_b);
	write(1, "sb\n", 3);
	p->sb += 1;
}

void	ss(t_list **stack_a, t_list **stack_b, t_count_operations *p)
{
	swap(stack_a);
	swap(stack_b);
	write(1, "ss\n", 3);
	p->ss += 1;
}
