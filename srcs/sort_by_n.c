/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_by_n.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:56 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:57 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	prepare_pile_a_b(t_lst **head_a, t_lst **head_b)
{
	t_lst	*start;
	int		nb_of_lst;

	nb_of_lst = 1;
	start = (*head_a);
	while ((start)->next != NULL)
	{
		(start) = (start)->next;
		nb_of_lst++;
	}
	while (nb_of_lst > 3)
	{
		ft_push_b(head_a, head_b);
		nb_of_lst--;
	}
	sort_by_3(head_a);
}

int	get_min_target(t_lst *head_a, int n)
{
	int		min_diff;
	int		target;
	t_lst	*ptr;

	min_diff = -1;
	ptr = head_a;
	while (head_a != NULL)
	{
		if (head_a->n > n)
		{
			if ((head_a->n - n) < min_diff || min_diff == -1)
			{
				min_diff = (head_a->n - n);
				target = head_a->n;
			}
		}
		head_a = head_a->next;
	}
	if (min_diff == -1)
		return (ft_lst_get_min(ptr));
	return (target);
}

char	min_cost_strat(int cost_a, int cost_b, int cost_c, int cost_d)
{
	const int	costs[4] = {cost_a, cost_b, cost_c, cost_d};
	int			min_index;
	int			i;

	min_index = 0;
	i = 1;
	while (i < 4)
	{
		if (costs[i] < costs[min_index])
			min_index = i;
		i++;
	}
	return ('a' + min_index);
}

int	min_cost(int cost_a, int cost_b, int cost_c, int cost_d)
{
	int	min_cost;

	min_cost = cost_a;
	if (cost_b < min_cost)
		min_cost = cost_b;
	if (cost_c < min_cost)
		min_cost = cost_c;
	if (cost_d < min_cost)
		min_cost = cost_d;
	return (min_cost);
}

int	get_target(t_lst **head_a, t_lst **head_b)
{
	int		target;
	t_data	data;
	t_lst	*ptr2;

	data.nb_cost = INT_MAX;
	data.ptr = *head_b;
	ptr2 = *head_b;
	while (ptr2 != NULL)
	{
		target = get_min_target(*head_a, ptr2->n);
		data.sa = lst_size(*head_a);
		data.sb = lst_size(data.ptr);
		data.it = ft_lst_get_index(*head_a, target);
		data.it_b = ft_lst_get_index(data.ptr, ptr2->n);
		display_strat(*head_a, target, ptr2->n, &data);
		ptr2 = ptr2->next;
	}
	chose_strat(&data, head_a, head_b);
	return (0);
}
