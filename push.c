/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yariss <yariss@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:01:32 by yariss            #+#    #+#             */
/*   Updated: 2026/12/14 16:32:33 by yariss           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	pb(t_list **stack_a, t_list **stack_b, t_count_operations *p)
{
	t_list	*tmp;

	if (stack_a == NULL || *stack_a == NULL)
		return ;
	tmp = *stack_a;
	*stack_a = (*stack_a)->next;
	tmp->next = *stack_b;
	*stack_b = tmp;
	write(1, "pb\n", 3);
	p->pb += 1;
}

void	pa(t_list **stack_a, t_list **stack_b, t_count_operations *p)
{
	t_list	*tmp;

	if (stack_b == NULL || *stack_b == NULL)
		return ;
	tmp = *stack_b;
	*stack_b = (*stack_b)->next;
	tmp->next = *stack_a;
	*stack_a = tmp;
	write(1, "pa\n", 3);
	p->pa += 1;
}
