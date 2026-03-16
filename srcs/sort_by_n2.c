/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_by_n2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:12:00 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:12:27 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	display_strat(t_lst *head_a, int target, int n, t_data *data)
{
	int			new_nb_cost;
	const int	cost_a = c_a(data->sa, data->sb, data->it, data->it_b);
	const int	cost_b = c_b(data->sa, data->sb, data->it, data->it_b);
	const int	cost_c = c_c(data->sa, data->sb, data->it, data->it_b);
	const int	cost_d = c_d(data->sa, data->sb, data->it, data->it_b);

	new_nb_cost = min_cost(cost_a, cost_b, cost_c, cost_d);
	if (new_nb_cost < data->nb_cost)
	{
		data->nb_cost = new_nb_cost;
		data->size_a = data->sa;
		data->size_b = data->sb;
		data->target = target;
		data->target_b = n;
		data->index_target = data->it;
		data->index_target_b = data->it_b;
		data->strat = min_cost_strat(cost_a, cost_b, cost_c, cost_d);
	}
}

void	display_lst(t_lst *head_a, t_lst *head_b)
{
	while (head_a != NULL || head_b != NULL)
	{
		if (head_a)
		{
			printf("|%5d|", head_a->n);
			head_a = head_a->next;
		}
		else
			printf("|%5s|", "NULL");
		if (head_b)
		{
			printf("|%5d|", head_b->n);
			head_b = head_b->next;
		}
		else
			printf("|%5s|", "NULL");
		printf("\n");
	}
	printf("END\n\n");
}
