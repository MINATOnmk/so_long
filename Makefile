# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/02/02 20:32:31 by mboulagh          #+#    #+#              #
#    Updated: 2025/02/04 14:33:05 by mboulagh         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror
NAME = so_long
# BONUS = so_long_bonus
SRC = mendatory/ft_split.c \
      mendatory/ft_strncmp.c \
			mendatory/get_next_line_utils.c \
      mendatory/get_next_line.c \
      mendatory/line_join.c \
      mendatory/valid_map.c \
      mendatory/main.c \
      mendatory/puts_fd.c \
			

OBJ =$(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

mendatory/%.o: mendatory/%.c mendatory/so_long.h
	$(CC) $(CFLAGS) -c $< -o $@
clean :
	rm -f $(OBJ)

fclean : clean 
	rm -f $(NAME)
re : fclean all
