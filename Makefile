# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/10 14:52:40 by btrainor          #+#    #+#              #
#    Updated: 2026/12/02 17:02:09 by btrainor         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	:= libftprintf.a
SRC		:= ft_printf.c \
			ft_printf_utils.c \
			ft_printf_utils_2.c \
			ft_uitoa.c
OBJ		:= $(SRC:.c=.o)
CC		:= cc
CFLAGS	:= -Wall -Werror -Wextra
HEADER	:= ft_printf.h
LIBFT	:= libft/libft.a

AR		:= ar
ARFLAGS	:= rcs
RM		:= rm -f

all: $(NAME)

$(NAME): $(OBJ)
	make -C libft
	cp $(LIBFT) $(NAME)
	$(AR) $(ARFLAGS) $@ $^

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make -C libft clean
	$(RM) $(OBJ)

fclean: clean
	make -C libft fclean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
