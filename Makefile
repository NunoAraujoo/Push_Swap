NAME = push_swap

SRC = printf/ft_printf.c \
		printf/ft_putchar.c \
		printf/ft_putnbr.c \
		printf/ft_putstr.c \
		printf/ft_putunbr.c \
		printf/ft_puthex.c \
		printf/ft_putptr.c \
		libft/ft_split.c \
		libft/ft_strdup.c \
		src/main.c \
		src/parsing_utils.c \
		src/parsing.c \
		src/utils/free.c \
		src/utils/list_utils.c \
		src/sorting/sort_few.c \
		src/sorting/radix.c \
		src/operations/push.c \
		src/operations/rev_rotate.c \
		src/operations/rotate.c \
		src/operations/swap.c \

OBJ = $(SRC:.c=.o)

CC = cc
CFLAGS = -Werror -Wextra -Wall -g

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJ)
		$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

%.o: %.c
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		rm -f $(OBJ)
		$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
		rm -f $(NAME)
		$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all