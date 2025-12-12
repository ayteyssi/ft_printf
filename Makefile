CC = cc

NAME = libftprintf.a

INC = mandatory/ft_printf.h

INC_BONUS = bonus/ft_printf_bonus.h

LIBFT_PATH = ./libft/

LIBFT = ${LIBFT_PATH}libft.a

SRCS =	${SRCS_MANDATORY}			\
		mandatory/ft_putchar.c		\
		mandatory/ft_putstr.c		\
		mandatory/ft_putnbr_base.c	\

SRCS_MANDATORY =	mandatory/ft_printf.c		\
					mandatory/ft_printf_utils.c	\

SRCS_BONUS = 	bonus/ft_printf_bonus.c			\
				bonus/ft_printf_utils_bonus.c	\

OBJS = ${SRCS:.c=.o}

OBJS_MANDATORY = ${SRCS_MANDATORY:.c=.o}

OBJS_BONUS = ${SRCS_BONUS:.c=.o}

DEPS = ${SRCS:.c=.d}

DEPS_BONUS = ${SRCS_BONUS:.c=.d}

CFLAGS = -Wall -Werror -Wextra -g3

FLAGS_DEPS = -MMD -MP

all: ${NAME}

${NAME}: ${LIBFT} ${INC} ${OBJS} Makefile
		@cp ${LIBFT} ${NAME}
		ar rcs ${NAME} ${OBJS}

libft:
		@make -C ${LIBFT_PATH} --no-print-directory

${LIBFT}: libft

%.o: %.c
		${CC} ${CFLAGS} ${FLAGS_DEPS} -o $@ -c $<

# Remove every *.d and *.o files
clean:
		@make clean -C ${LIBFT_PATH} --no-print-directory
		@make sclean --no-print-directory

# Remove every *.d and *.o files excluding the libft
sclean:
		@rm -f ${OBJS} ${OBJS_BONUS} ${DEPS} ${DEPS_BONUS}

# Remove every *.d, *.o and *.a files
fclean: clean
		@rm -f ${NAME} ${LIBFT}

re: fclean all

bonus: ${NAME} ${INC_BONUS} ${OBJS_BONUS} Makefile
		ar d ${NAME} ${OBJS_MANDATORY}
		ar rcs ${NAME} ${OBJS_BONUS}

-include ${DEPS} ${DEPS_BONUS}

.PHONY: all clean fclean re libft bonus