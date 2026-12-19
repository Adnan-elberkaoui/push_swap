NAME = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror -Ibonus

SRC = $(wildcard bonus/*.c bonus/parsing/*.c bonus/operations_bonus/*.c) \
      get_next_line/get_next_line.c get_next_line/get_next_line_utils.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(OBJ): bonus/checker_bonus.h bonus/parsing/parsing.h get_next_line/get_next_line.h

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
