# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/28 20:34:20 by zel-alao          #+#    #+#              #
#    Updated: 2026/02/03 19:52:00 by zel-alao         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = push_swap
BONUS_NAME  = checker
CC          = cc
CFLAGS      = -Wall -Wextra -Werror

ALGO_DIR    = algorithm/
OP_DIR      = operations/
PARS_DIR    = parsing/
BONUS_DIR   = bonus/

HEADER      = push_swap.h

COMMON_SRCS = $(OP_DIR)push.c $(OP_DIR)reverse_rotate.c $(OP_DIR)rotation.c \
              $(OP_DIR)swap.c \
              $(PARS_DIR)add_to_list.c $(PARS_DIR)atoi.c $(PARS_DIR)check_syntax.c \
              $(PARS_DIR)count_words.c $(PARS_DIR)parsing.c $(PARS_DIR)split.c \
              $(PARS_DIR)check_sorted.c

MAND_SRCS   = main.c push_swap.c \
              $(ALGO_DIR)chunking.c $(ALGO_DIR)count_satck.c $(ALGO_DIR)indexing.c \
              $(ALGO_DIR)push_back_to_a.c $(ALGO_DIR)push_to_b.c $(ALGO_DIR)sort_3.c \
              $(ALGO_DIR)sort_5.c

BONUS_SRCS  = $(BONUS_DIR)main.c $(BONUS_DIR)ft_cmp.c \
              $(BONUS_DIR)get_next_line.c $(BONUS_DIR)get_next_line_utils.c

MAND_OBJS   = $(MAND_SRCS:.c=.o) $(COMMON_SRCS:.c=.o)
BONUS_OBJS  = $(BONUS_SRCS:.c=.o) $(COMMON_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(MAND_OBJS)
	$(CC) $(CFLAGS) $(MAND_OBJS) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

clean:
	rm -f $(MAND_OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re