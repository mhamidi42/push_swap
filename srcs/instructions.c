/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:29 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:30 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	ft_swap_a(t_lst **head)
{
	t_lst	*first;
	t_lst	*second;

	if (*head == NULL || (*head)->next == NULL)
		return ;
	first = *head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*head = second;
	ft_printf("sa\n");
}

void	ft_swap_b(t_lst **head)
{
	t_lst	*first;
	t_lst	*second;

	if (*head == NULL || (*head)->next == NULL)
		return ;
	first = *head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*head = second;
	ft_printf("sb\n");
}

void	ft_swap_two(t_lst **head_a, t_lst **head_b)
{
	ft_swap_a(head_a);
	ft_swap_b(head_b);
	ft_printf("ss\n");
}

void	lst_push_back(t_lst **head, t_lst *node)
{
	t_lst	*ptr;

	if (*head == NULL)
	{
		*head = node;
		return ;
	}
	ptr = *head;
	while (ptr->next != NULL)
		ptr = ptr->next;
	ptr->next = node;
}

void	lst_push_front(t_lst **head, t_lst *node)
{
	node->next = *head;
	(*head) = node;
}
