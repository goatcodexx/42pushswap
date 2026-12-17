# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 15:42:17 by sywee             #+#    #+#              #
#    Updated: 2026/12/17 17:27:22 by sywee            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    	= push_swap

CC      	= cc
CFLAGS		= -Wall -Wextra -Werror -Ilibft -Ift_printf

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

PRINTF_DIR	= ft_printf
PRINTF		= $(PRINTF_DIR)/libftprintf.a

SRCS    	= push_swap.c parse.c init_stack.c free.c swap.c rotate.c reverse_rotate.c push.c sort_small.c ranks.c radix.c
OBJS    	= $(SRCS:.c=.o)

all: $(NAME)

# *** Link the executable ***
$(NAME): $(OBJS) $(LIBFT) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(PRINTF) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

# Compile object files
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

# Remove object files
clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean
	rm -f $(OBJS)

# Remove library and executable
fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean
	rm -f $(NAME)

# Rebuild everything
re: fclean all

.PHONY: all clean fclean re