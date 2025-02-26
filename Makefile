# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/02/02 20:32:31 by mboulagh          #+#    #+#              #
#    Updated: 2025/02/22 18:32:39 by mboulagh         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
NAME = so_long
bonus = so_long_bonus
CFLAGS = -Wall -Wextra -Werror
SRC = mendatory/call.c \
      mendatory/ft_split.c \
      mendatory/get_next_line.c \
      mendatory/get_next_line_utils.c \
      mendatory/help.c \
      mendatory/line_join.c \
      mendatory/main.c \
      mendatory/put_map.c \
      mendatory/utils0.c \
      mendatory/valid_map.c \

SRC_BNS = bonus/call_image_bonus.c \
          bonus/ft_itoa_bonus.c \
          bonus/ft_split_bonus.c \
          bonus/get_next_line_bonus.c \
          bonus/get_next_line_utils_bonus.c \
          bonus/help_bonus.c \
          bonus/line_join_bonus.c \
          bonus/loop_bonus.c \
          bonus/main_bonus.c \
          bonus/move_bonus.c \
          bonus/put_map_bonus.c \
          bonus/utils0_bonus.c \
          bonus/valid_map_bonus.c \

OBJ =$(SRC:.c=.o)
OBJ_BNS =$(SRC_BNS:.c=.o)

all : $(NAME)
bonus : so_long_bonus
$(NAME) : $(OBJ)
	$(CC) $(OBJ) $(CFLAGS) -lmlx -framework openGL -framework cocoa -o $(NAME)

$(bonus) : $(OBJ_BNS)
	$(CC) $(OBJ_BNS) $(CFLAGS) -lmlx -framework openGL -framework cocoa -o $(bonus)

mendatory/%.o: mendatory/%.c mendatory/so_long.h
	$(CC) $(CFLAGS) -c $< -o $@
       
bonus/%.o: bonus/%.c bonus/so_long_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -f $(OBJ) $(OBJ_BNS)

fclean : clean 
	rm -f $(NAME) $(bonus)

re : fclean all