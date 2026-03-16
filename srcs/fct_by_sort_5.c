/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fct_by_sort_5.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:05 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:07 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	small_nb(t_lst **head_a)
{
	t_lst	*bis_head;
	int		a;
	int		pos_a;
	int		position;

	if (head_a == NULL || *head_a == NULL)
		return (-1);
	bis_head = *head_a;
	a = bis_head->n;
	pos_a = 1;
	position = 1;
	while (bis_head->next != NULL)
	{
		bis_head = bis_head->next;
		position++;
		if ((a) > (bis_head->n))
		{
			a = bis_head->n;
			pos_a = position;
		}
	}
	return (pos_a);
}

void	i_four_and_five(t_lst **head_a, t_lst **head_b, int i)
{
	if (i == 4)
	{
		reverse_rotate_a(head_a, 1);
		reverse_rotate_a(head_a, 1);
		ft_push_b(head_a, head_b);
	}
	if (i == 5)
	{
		reverse_rotate_a(head_a, 1);
		ft_push_b(head_a, head_b);
	}
}

void	small_nb_to_5(t_lst **head_a, t_lst **head_b)
{
	int	i;

	i = small_nb(head_a);
	if (i == 1)
		ft_push_b(head_a, head_b);
	if (i == 2)
	{
		ft_swap_a(head_a);
		ft_push_b(head_a, head_b);
	}
	if (i == 3)
	{
		rotate_a(head_a, 1);
		rotate_a(head_a, 1);
		ft_push_b(head_a, head_b);
	}
	i_four_and_five(head_a, head_b, i);
}

void	small_nb_to_4(t_lst **head_a, t_lst **head_b)
{
	int	i;

	i = small_nb(head_a);
	if (i == 1)
		ft_push_b(head_a, head_b);
	if (i == 2)
	{
		ft_swap_a(head_a);
		ft_push_b(head_a, head_b);
	}
	if (i == 3)
	{
		rotate_a(head_a, 1);
		rotate_a(head_a, 1);
		ft_push_b(head_a, head_b);
	}
	if (i == 4)
	{
		reverse_rotate_a(head_a, 1);
		ft_push_b(head_a, head_b);
	}
}
