# Nom de l'exécutable
NAME = push_swap

# Compilation
CC = cc
# CFLAGS = -Wall -Wextra -Werror

# Répertoires
S_DIR = srcs
I_DIR = includes
L_DIR = libft

# Fichiers
SRCS = $(wildcard $(S_DIR)/*.c)
OBJS = $(SRCS:.c=.o)
LIBFT = $(L_DIR)/libft.a
INCS = -I$(I_DIR) -I$(L_DIR)

# Cibles
all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(INCS) -o $(NAME)
	@echo "● Made $(NAME)"

$(LIBFT):
	@make --silent -C $(L_DIR) all

%.o: %.c $(I_DIR)/push_swap.h
	$(CC) $(CFLAGS) $(INCS) -c $< -o $@

clean:
	@rm -f $(OBJS) $(NAME)

fclean: clean
	@make --silent fclean -C $(L_DIR)

re: fclean all

# .PHONY: all clean fclean re
