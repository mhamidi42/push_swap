/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:48 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:49 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	order_head_a(t_lst **head_a)
{
	int	middle;
	int	size_a;
	int	index_number;

	size_a = lst_size(*head_a);
	middle = size_a / 2;
	index_number = min_value_index(*head_a);
	if (index_number > middle)
	{
		while (index_number != size_a)
		{
			index_number++;
			reverse_rotate_a(head_a, 1);
		}
	}
	else
	{
		while (index_number > 0)
		{
			index_number--;
			rotate_a(head_a, 1);
		}
	}
}

int	verif_parsing(int argc, char **argv, t_lst **head_a, int i)
{
	while (i < argc)
	{
		if (parsing(argc, argv) == 1)
		{
			ft_printf("Error\n");
			return (1);
		}
		lst_push_back(head_a, create_node(ft_long_atoi(argv[i])));
		if (ft_long_atoi(argv[i]) > INT_MAX)
		{
			ft_printf("Error\n");
			free_lst(head_a);
			return (1);
		}
		i++;
	}
	return (0);
}
