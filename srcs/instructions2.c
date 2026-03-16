/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:37 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:38 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	rotate_a(t_lst **head, int displayName)
{
	t_lst	*first;

	first = *head;
	*head = first->next;
	first->next = NULL;
	lst_push_back(head, first);
	if (displayName == 1)
		ft_printf("ra\n");
}

void	rotate_b(t_lst **head, int displayName)
{
	t_lst	*first;

	first = *head;
	*head = first->next;
	first->next = NULL;
	lst_push_back(head, first);
	if (displayName == 1)
		ft_printf("rb\n");
}

void	rotate_two(t_lst **head_a, t_lst **head_b)
{
	rotate_a(head_a, 0);
	rotate_b(head_b, 0);
	ft_printf("rr\n");
}

void	reverse_rotate_a(t_lst **head, int displayName)
{
	t_lst	*ptr;

	ptr = *head;
	while (ptr->next->next != NULL)
		ptr = ptr->next;
	lst_push_front(head, ptr->next);
	ptr->next = NULL;
	if (displayName == 1)
		ft_printf("rra\n");
}

void	reverse_rotate_b(t_lst **head, int displayName)
{
	t_lst	*ptr;

	ptr = *head;
	while (ptr->next->next != NULL)
		ptr = ptr->next;
	lst_push_front(head, ptr->next);
	ptr->next = NULL;
	if (displayName == 1)
		ft_printf("rrb\n");
}
