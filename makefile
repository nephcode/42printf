# **************************************************************************** #
#                                                                              #
#                                                              /#/  |#/|#|     #
#    Makefile                                                 /#/   |/ |#|     #
#                                                            /#/      /#/      #
#    By: nephcohe <nephco@learner.42.tech>                  /#/      /#/       #
#                                                          /#/____  |#| /|     #
#    Created: 2026/11/17 04:13:32 by nephcohe             |#######| |#|/#|     #
#    Updated: 2026/12/01 04:14:43 by nephcohe                   |#|  NEPH      #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc

CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -I.

SRCS = ft_printf.c \
	   utils/nephdispatch.c \
	   utils/nephchar.c \
	   utils/nephbase.c \
	   utils/nephnbr.c \
	   utils/nephstr.c \
	   utils/nephptr.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

