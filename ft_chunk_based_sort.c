/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chunk_based_sort.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <imel-hac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:31:11 by imel-hac          #+#    #+#             */
/*   Updated: 2026/12/19 18:31:13 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_shunks_number(t_list *stack_a)
{
	int	chunks;
	int	n;

	n = ft_lstsize(stack_a);
	chunks = ft_sqrt(n);
	return (chunks);
}

int	ft_shunks_size(t_list *stack_a)
{
	int	n;
	int	chunks;
	int	chunk_size;

	chunks = ft_shunks_number(stack_a);
	n = ft_lstsize(stack_a);
	chunk_size = (n + chunks - 1) / chunks;
	return (chunk_size);
}

void	ft_pushb(t_list **stack_a, t_list **stack_b, t_count_operations *p)
{
	int	limit;
	int	pushed;
	int	chunks;
	int	chunk_size;

	pushed = 0;
	chunks = ft_shunks_number(*stack_a);
	chunk_size = ft_shunks_size(*stack_a);
	limit = chunk_size;
	ft_assign_index(*stack_a);
	while (*stack_a != NULL)
	{
		if ((*stack_a)->index < limit)
		{
			pb(stack_a, stack_b, p);
			pushed++;
		}
		else
			ra(stack_a, p);
		if (limit == pushed)
			limit += chunk_size;
	}
}

void	ft_chunk_based_sort(t_list **stack_a, t_list **stack_b,
		t_count_operations *p)
{
	int	n;
	int	position;

	position = 0;
	n = 0;
	ft_pushb(stack_a, stack_b, p);
	while (*stack_b != NULL)
	{
		n = ft_lstsize(*stack_b);
		position = ft_get_max_position(*stack_b);
		if (position == 0)
			pa(stack_a, stack_b, p);
		else if (position < n - position)
			rb(stack_b, p);
		else if (position >= n - position)
			rrb(stack_b, p);
	}
}
