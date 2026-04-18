NAME = push_swap

SRC = checker.c \
	  push_swap.c \
	  sort_stack.c \
	  utencils.c	\
	  create_stacks.c	\
	  change_list.c		\
	  make_index.c	\
	  sort_small.c	\
	  sort_three.c


OBJ = $(SRC:.c=.o)

CFLAGS = -Wextra -Werror -Wall

all: $(NAME)

$(NAME): $(OBJ)
	cc $(CFLAGS) -o $(NAME) $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

fclean: clean
	rm -f $(NAME)

clean:
	rm -f $(OBJ)

re: fclean all

.PHONY: all clean fclean re