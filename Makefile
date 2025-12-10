CC = cc

NAME = libftprintf.a

INC = mandatory/ft_printf.h

LIBFT_PATH = ./libft/

LIBFT = ${LIBFT_PATH}libft.a

SRCS = 	mandatory/ft_printf.c		\
		mandatory/ft_putchar.c		\
		mandatory/ft_putstr.c		\
		mandatory/ft_putnbr_base.c	\
		mandatory/ft_printf_utils.c	\

OBJS = ${SRCS:.c=.o}

DEPS = ${SRCS:.c=.d}

CFLAGS = -Wall -Werror -Wextra -g3

FLAGS_DEPS = -MMD -MP

all: ${NAME}

${NAME}: ${LIBFT} ${INC} ${OBJS} Makefile
		@cp ${LIBFT} ./${NAME}
		ar rcs ${NAME} ${OBJS}

libft: ${LIBFT}

${LIBFT}: 
		@make -C ${LIBFT_PATH} --no-print-directory

%.o: %.c
		${CC} ${CFLAGS} ${FLAGS_DEPS} -o $@ -c $<

clean:
		@make clean -C ${LIBFT_PATH} --no-print-directory
		@rm -f ${OBJS} ${DEPS}

fclean: clean
		@rm -f ${NAME} ${LIBFT}

re: fclean all

-include ${DEPS}

.PHONY: all clean fclean re libft