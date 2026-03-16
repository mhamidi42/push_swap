/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions3.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:41 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:42 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	reverse_rotate_two(t_lst **head_a, t_lst **head_b)
{
	reverse_rotate_a(head_a, 0);
	reverse_rotate_b(head_b, 0);
	ft_printf("rrr\n");
}

void	ft_push_b(t_lst **head_a, t_lst **head_b)
{
	t_lst	*first_node_a;

	first_node_a = *head_a;
	*head_a = first_node_a->next;
	lst_push_front(head_b, first_node_a);
	ft_printf("pb\n");
}

void	ft_push_a(t_lst **head_b, t_lst **head_a)
{
	t_lst	*first_node_a;

	first_node_a = *head_b;
	*head_b = first_node_a->next;
	lst_push_front(head_a, first_node_a);
	ft_printf("pa\n");
}
