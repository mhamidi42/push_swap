/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:18 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:19 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	lst_size(t_lst *list)
{
	int	i;

	i = 0;
	while (list != NULL)
	{
		i++;
		list = list->next;
	}
	return (i);
}

int	min_value_index(t_lst *list)
{
	int	i;

	i = 0;
	while (list != NULL && list->next != NULL)
	{
		if (list->n > list->next->n)
		{
			return (i + 1);
		}
		i++;
		list = list->next;
	}
	return (0);
}

int	is_sorted(t_lst *list)
{
	while (list->next != NULL)
	{
		if (list->n > list->next->n)
			return (0);
		list = list->next;
	}
	return (1);
}

void	algo(int argc, t_lst **head_a, t_lst **head_b)
{
	if (argc == 4)
		sort_by_3(head_a);
	else if (argc == 6)
		sort_by_5(head_a, head_b);
	else
		sort_by_n(head_a, head_b);
}

void	free_lst(t_lst **head)
{
	t_lst	*tmp;

	while ((*head) != NULL)
	{
		tmp = (*head);
		(*head) = (*head)->next;
		free(tmp);
	}
}
