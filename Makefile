# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hazali <hazali@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/02 03:42:45 by hazali            #+#    #+#              #
#    Updated: 2025/12/03 05:31:24 by hazali           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAMEC = client
NAMES = server
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC_DIR = src/
OBJ_DIR = obj/
SRCC_FILES = client
SRCS_FILES = server
LIBFT = libftprintf.a

SRCC 		= 	$(addprefix $(SRC_DIR), $(addsuffix .c, $(SRCC_FILES)))
OBJC 		= 	$(addprefix $(OBJ_DIR), $(addsuffix .o, $(SRCC_FILES)))

SRCS 		= 	$(addprefix $(SRC_DIR), $(addsuffix .c, $(SRCS_FILES)))
OBJS 		= 	$(addprefix $(OBJ_DIR), $(addsuffix .o, $(SRCS_FILES)))

$(OBJ_DIR)%.o : $(SRC_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

all : $(OBJ_DIR) $(NAMEC) $(NAMES)

$(OBJ_DIR) :
	@mkdir -p obj

$(NAMEC) : $(OBJC)
	@make -C libft
	@cp libft/libftprintf.a .
	$(CC) $(CFLAGS) $(OBJC) -L. -lftprintf -o $@

$(NAMES) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -L. -lftprintf -o $@

clean:
	@make -C libft clean
	rm -f $(OBJC) $(OBJS)

fclean: clean
	@make -C libft fclean
	rm -f $(NAMEC) $(NAMES) $(LIBFT)

re : fclean all

.PHONY : all clean fclean re
