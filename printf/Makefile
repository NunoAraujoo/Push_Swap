NAME = libftprintf.a

SRC = ft_printf.c \
	ft_putchar.c \
	ft_putnbr.c \
	ft_putstr.c \
	ft_putunbr.c \
	ft_puthex.c \
	ft_putptr.c

OBJ = $(SRC:.c=.o)

OBJBONUS = $(BONUS:.c=.o)

CC = cc
CFLAGS = -Werror -Wextra -Wall

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all