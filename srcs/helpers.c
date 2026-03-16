/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:11 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:12 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	ft_lst_get_min(t_lst *head)
{
	int	min;

	min = head->n;
	while (head != NULL)
	{
		if (head->n < min)
			min = head->n;
		head = head->next;
	}
	return (min);
}

int	ft_lst_get_index(t_lst *head, int n)
{
	int	index;

	index = 0;
	while (head != NULL)
	{
		if (head->n == n)
			return (index);
		index++;
		head = head->next;
	}
	return (-1);
}

int	min(int a, int b)
{
	if (a < b)
		return (a);
	return (b);
}

int	max(int a, int b)
{
	if (a > b)
		return (a);
	return (b);
}
