/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_doublon.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:10:43 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:10:45 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	has_found_element(char *element, char **tab)
{
	int	i;

	i = 0;
	while (tab[i] != NULL)
	{
		if (ft_strcmp(tab[i], element) == 0)
			return (1);
		i++;
	}
	return (0);
}

int	is_uniq(char **tab, int len)
{
	int	i;

	i = 0;
	while (i < len - 1)
	{
		if (has_found_element(tab[i], tab + i + 1) == 1)
			return (0);
		i++;
	}
	return (1);
}
