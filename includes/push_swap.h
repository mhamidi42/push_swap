/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mehdi <mehdi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/31 15:50:19 by mehdi             #+#    #+#             */
/*   Updated: 2024/08/31 16:02:40 by mehdi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <stdio.h>
# include <fcntl.h>
# include <stdlib.h>
# include <limits.h>

# define STRAT_A 0
# define STRAT_B 1
# define STRAT_C 2
# define STRAT_D 3

typedef struct s_lst	t_lst;

struct s_lst
{
	int		n;
	t_lst	*next;	
};

typedef struct data
{
	int		nb_cost;
	char	strat;
	int		size_a;
	int		size_b;
	int		index_target;
	int		target;
	int		index_target_b;
	int		target_b;
	int		sa;
	int		sb;
	int		it;
	int		it_b;
	t_lst	*ptr;
}	t_data;

int			parsing(int ac, char **av);
int			is_uniq(char **tab, int len);
void		lst_push_back(t_lst **head, t_lst *node);
void		lst_push_front(t_lst **head, t_lst *node);
void		rotate_a(t_lst **head, int displayName);
void		rotate_b(t_lst **head, int displayName);
void		reverse_rotate_a(t_lst **head, int displayName);
void		reverse_rotate_b(t_lst **head, int displayName);
void		ft_swap_a(t_lst **head);
void		ft_swap_b(t_lst **head);
void		ft_push_b(t_lst **head_a, t_lst **head_b);
void		ft_push_a(t_lst **head_b, t_lst **head_a);
void		rotate_two(t_lst **head_a, t_lst **head_b);
void		ft_swap_two(t_lst **head_a, t_lst **head_b);
void		reverse_rotate_two(t_lst **head_a, t_lst **head_b);
int			small_nb(t_lst **head_a);
void		small_nb_to_5(t_lst **head_a, t_lst **head_b);
void		small_nb_to_4(t_lst **head_a, t_lst **head_b);
void		prepare_pile_a_b(t_lst **head_a, t_lst **head_b);
void		sort_by_3(t_lst **head);
void		sort_by_5(t_lst **head_a, t_lst **head_b);
void		sort_by_n(t_lst **head_a, t_lst **head_b);
int			get_target(t_lst **head_a, t_lst **head_b);
int			ft_lst_get_min(t_lst *head);
int			ft_lst_get_index(t_lst *head, int n);
int			lst_size(t_lst *list);
int			min(int a, int b);
int			max(int a, int b);
int			c_a(int size_a, int size_b, int index_target, int index_n);
int			c_b(int size_a, int size_b, int index_target, int index_n);
int			c_c(int size_a, int size_b, int index_target, int index_n);
int			c_d(int size_a, int size_b, int index_target, int index_n);
void		exec_strat_a(t_data *data, t_lst **head_a, t_lst **head_b);
void		exec_strat_b(t_data *data, t_lst **head_a, t_lst **head_b);
void		exec_strat_c(t_data *data, t_lst **head_a, t_lst **head_b);
void		exec_strat_d(t_data *data, t_lst **head_a, t_lst **head_b);
void		chose_strat(t_data *data, t_lst **head_a, t_lst **head_b);
void		order_head_a(t_lst **head_a);
int			min_value_index(t_lst *list);
void		algo(int argc, t_lst **head_a, t_lst **head_b);
void		free_lst(t_lst **head);
int			is_sorted(t_lst *list);
long int	ft_long_atoi(char *str);
char		min_cost_strat(int cost_a, int cost_b, int cost_c, int cost_d);
int			min_cost(int cost_a, int cost_b, int cost_c, int cost_d);
void		display_strat(t_lst *head_a, int target, int n, t_data *data);
void		display_lst(t_lst *head_a, t_lst *head_b);
t_lst		*create_node(int n);
int			verif_parsing(int argc, char **argv, t_lst **head_a, int i);

#endif