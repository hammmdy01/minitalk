# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hazali <hazali@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/12 14:15:02 by hazali            #+#    #+#              #
#    Updated: 2025/11/21 19:03:40 by hazali           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

LIBFT = ./libft/libft.a

LIBFT_PATH = ./libft

FT_PRINTF = ./ft_printf

CFLAGS = -Werror -Wall -Wextra

CC = cc

SRC = 	ft_printf.c \
		convert_base.c \
		ft_handle1.c \
		ft_handle2.c \

OBJ = $(SRC:.c=.o)

all: $(NAME)

%.o: $(FT_PRINTF)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(LIBFT) $(OBJ)
	cp $(LIBFT) $(NAME)
	@ar rcs $(NAME) $(OBJ)

$(LIBFT): $(LIBFT_PATH)
		@$(MAKE) -C $(LIBFT_PATH)

clean:
	@$(MAKE) clean -C $(LIBFT_PATH)
	@rm -rf $(OBJ)

fclean: clean
	@$(MAKE) fclean -C $(LIBFT_PATH)
	@rm -rf $(NAME)

re: fclean all

.PHONY : all clean fclean re