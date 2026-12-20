NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -Iincludes -Ibonus -Ibonus/get_next_line

SRC = main.c init.c parsing.c parseflags.c valid.c \
      create_stack.c stack_utils.c ft_split.c \
      operations/swap.c operations/push.c \
      operations/rotate.c operations/rrotate.c \
      adaptive.c small_sorted.c small_utils.c \
      alghoritme_selection.c alghotime_chank_sort.c \
      alghoritme_radix_sort.c bench/bench.c bench/bench_utils.c

BONUS_SRC = bonus/checker_bonus.c bonus/utils_bonus.c \
            bonus/operations_bonus/swap.c \
            bonus/operations_bonus/push.c \
            bonus/operations_bonus/rotate.c \
            bonus/operations_bonus/rrotate.c \
            bonus/parsing/parsing_bonus.c \
            bonus/parsing/create_stack_bonus.c \
            bonus/parsing/ft_split_bonus.c \
            bonus/parsing/utills_parsing.c \
            bonus/get_next_line/get_next_line.c \
            bonus/get_next_line/get_next_line_utils.c

OBJ = $(SRC:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: checker

checker: $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o checker

$(OBJ): Makefile includes/push_swap.h

$(BONUS_OBJ): Makefile bonus/checker_bonus.h bonus/parsing/parsing.h \
              bonus/get_next_line/get_next_line.h

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) checker

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
