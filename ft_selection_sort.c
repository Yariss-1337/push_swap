/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_selection_sort.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <imel-hac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:30:21 by imel-hac          #+#    #+#             */
/*   Updated: 2026/12/19 18:30:24 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_selection_sort(t_list **stack_a, t_list **stack_b,
		t_count_operations *p)
{
	int	position;
	int	n;

	while ((*stack_a) != NULL)
	{
		n = ft_lstsize(*stack_a);
		position = ft_get_min_position(*stack_a);
		if (position == 0)
			pb(stack_a, stack_b, p);
		else if (position < n - position)
			ra(stack_a, p);
		else
			rra(stack_a, p);
	}
	while (*stack_b != NULL)
		pa(stack_a, stack_b, p);
}
