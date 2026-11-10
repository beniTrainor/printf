# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/10 14:52:40 by btrainor          #+#    #+#              #
#    Updated: 2026/11/10 15:22:26 by btrainor         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	:= libftprintf.a
SRC		:= 
OBJ		:= $(SRC:.c=.o)
CC		:= cc
CFLAGS	:= -Wall -Werror -Wextra
HEADER	:= 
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
