# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/10 14:52:40 by btrainor          #+#    #+#              #
#    Updated: 2026/12/02 16:12:14 by btrainor         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	:= libftprintf.a
SRC		:= ft_printf.c \
			ft_printf_utils.c \
			ft_printf_utils_2.c \
			ft_putchar_fd.c \
			ft_putstr_fd.c \
			ft_strlen.c \
			ft_itoa.c \
			ft_uitoa.c
OBJ		:= $(SRC:.c=.o)
CC		:= cc
CFLAGS	:= -Wall -Werror -Wextra
HEADER	:= ft_printf.h
AR		:= ar
ARFLAGS	:= rcs
RM		:= rm -f

all: $(NAME)

$(NAME): $(OBJ)
	$(RM) $@
	$(AR) $(ARFLAGS) $@ $^

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
