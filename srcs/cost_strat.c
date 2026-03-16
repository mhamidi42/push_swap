/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_strat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:10:59 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:01 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	c_a(int size_a, int size_b, int index_target, int index_n)
{
	return (1 + max(index_target, index_n));
}

int	c_b(int size_a, int size_b, int index_target, int index_n)
{
	if (index_n == 0 && index_target == 0)
		return (1);
	return (1 + max(size_a - index_target, size_b - index_n));
}

int	c_c(int size_a, int size_b, int index_target, int index_n)
{
	if (index_n == 0 && index_target == 0)
		return (1);
	return (1 + index_target + (size_b - index_n));
}

int	c_d(int size_a, int size_b, int index_target, int index_n)
{
	if (index_n == 0 && index_target == 0)
		return (1);
	return (1 + (size_a - index_target) + index_n);
}
