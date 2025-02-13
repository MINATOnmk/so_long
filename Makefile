# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/02/02 20:32:31 by mboulagh          #+#    #+#              #
#    Updated: 2025/02/13 01:01:11 by mboulagh         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
NAME = so_long
SRC =ft_split.c \
     get_next_line.c \
     get_next_line_utils.c \
     line_join.c \
     main.c \
     put_map.c \
     utils.c \
     utils0.c \
     valid_map.c \
			

OBJ =$(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(OBJ) -lmlx -framework openGL -framework cocoa -o $(NAME)

%.o: %.c so_long.h
	$(CC) $(CFLAGS) -c $< -o $@
clean :
	rm -f $(OBJ)

fclean : clean 
	rm -f $(NAME)
re : fclean all
