/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chose_strat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:10:53 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:10:54 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	chose_strat(t_data *data, t_lst **head_a, t_lst **head_b)
{
	if (data->strat == 'a')
		exec_strat_a(data, head_a, head_b);
	if (data->strat == 'b')
		exec_strat_b(data, head_a, head_b);
	if (data->strat == 'c')
		exec_strat_c(data, head_a, head_b);
	if (data->strat == 'd')
		exec_strat_d(data, head_a, head_b);
}

void	exec_strat_a(t_data *data, t_lst **head_a, t_lst **head_b)
{
	int	index_a;
	int	index_b;

	index_a = data->index_target;
	index_b = data->index_target_b;
	while (index_a != 0 && index_b != 0)
	{
		rotate_two(head_a, head_b);
		index_a--;
		index_b--;
	}
	while (index_a != 0)
	{
		rotate_a(head_a, 1);
		index_a--;
	}
	while (index_b != 0)
	{
		rotate_b(head_b, 1);
		index_b--;
	}
	ft_push_a(head_b, head_a);
}

void	exec_strat_b(t_data *data, t_lst **head_a, t_lst **head_b)
{
	int		index_a;
	int		index_b;

	index_a = data->index_target;
	index_b = data->index_target_b;
	while (index_a != data->size_a
		&& index_b != data->size_b && data->size_b != 1)
	{
		reverse_rotate_two(head_a, head_b);
		index_a++;
		index_b++;
	}
	while (index_a != data->size_a)
	{
		reverse_rotate_a(head_a, 1);
		index_a++;
	}
	while (index_b != data->size_b && data->size_b != 1)
	{
		reverse_rotate_b(head_b, 1);
		index_b++;
	}
	ft_push_a(head_b, head_a);
}

void	exec_strat_c(t_data *data, t_lst **head_a, t_lst **head_b)
{
	while (data->index_target != 0)
	{
		rotate_a(head_a, 1);
		data->index_target--;
	}
	while (data->index_target_b != data->size_b)
	{
		reverse_rotate_b(head_b, 1);
		data->index_target_b++;
	}
	ft_push_a(head_b, head_a);
}

void	exec_strat_d(t_data *data, t_lst **head_a, t_lst **head_b)
{
	while (data->index_target_b != 0)
	{
		rotate_b(head_b, 1);
		data->index_target_b--;
	}
	while (data->index_target != data->size_a)
	{
		reverse_rotate_a(head_a, 1);
		data->index_target++;
	}
	ft_push_a(head_b, head_a);
}
