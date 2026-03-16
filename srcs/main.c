/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehdi <mehdi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:45 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/31 18:02:41 by mehdi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

t_lst	*create_node(int n)
{
	t_lst	*node;

	node = malloc(sizeof(t_lst));
	node->n = n;
	node->next = NULL;
	return (node);
}

void	sort_by_3(t_lst **head)
{
	if ((*head)->n > (*head)->next->n)
		ft_swap_a(head);
	if ((*head)->next->n > (*head)->next->next->n)
	{
		reverse_rotate_a(head, 1);
		if ((*head)->n > (*head)->next->n)
			ft_swap_a(head);
	}
}

void	sort_by_5(t_lst **head_a, t_lst **head_b)
{
	small_nb_to_5(head_a, head_b);
	small_nb_to_4(head_a, head_b);
	sort_by_3(head_a);
	ft_push_a(head_b, head_a);
	ft_push_a(head_b, head_a);
}

void	sort_by_n(t_lst **head_a, t_lst **head_b)
{
	prepare_pile_a_b(head_a, head_b);
	while ((*head_b) != NULL)
	{
		get_target(head_a, head_b);
	}
	order_head_a(head_a);
}

int	main(int argc, char **argv)
{
	t_lst	*head_a;
	t_lst	*head_b;
	int		i;

	head_a = NULL;
	head_b = NULL;
	i = 1;
	if (argc == 1)
		return (0);
	if (verif_parsing(argc, argv, &head_a, i) == 1)
		return (1);
	if (is_sorted(head_a) == 0)
		algo(argc, &head_a, &head_b);
	free_lst(&head_a);
	return (0);
}
