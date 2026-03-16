/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamidi <mhamidi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/30 20:11:52 by mhamidi           #+#    #+#             */
/*   Updated: 2024/08/30 20:11:53 by mhamidi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	ft_str_is_digit(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '-')
		i++;
	while (str[i] != '\0')
	{
		if (ft_isdigit(str[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

int	parsing(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (ft_str_is_digit(av[i]) == 0)
			return (1);
		if (atoi(av[i]) > INT_MAX)
			return (1);
		i++;
	}
	if (is_uniq(av + 1, ac - 1) == 0)
		return (1);
	return (0);
}
