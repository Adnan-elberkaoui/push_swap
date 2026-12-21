NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -Iincludes -Ibonus -Ibonus/get_next_line

OBJ = main.o init.o parsing.o parseflags.o valid.o \
      create_stack.o stack_utils.o ft_split.o \
      operations/swap.o operations/push.o operations/rotate.o operations/rrotate.o \
      adaptive.o small_sorted.o small_utils.o \
      alghoritme_selection.o alghotime_chunk_sort.o alghoritme_radix_sort.o \
      bench/bench.o bench/bench_utils.o

BONUS_OBJ = bonus/checker_bonus.o bonus/utils_bonus.o \
            bonus/operations_bonus/swap_bonus.o \
            bonus/operations_bonus/push_bonus.o \
            bonus/operations_bonus/rotate_bonus.o \
            bonus/operations_bonus/rrotate_bonus.o \
            bonus/parsing/parsing_bonus.o bonus/parsing/create_stack_bonus.o \
            bonus/parsing/ft_split_bonus.o bonus/parsing/utills_parsing_bonus.o \
            bonus/get_next_line/get_next_line_bonus.o \
            bonus/get_next_line/get_next_line_utils_bonus.o

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME)

$(OBJ): includes/push_swap.h

bonus: checker

checker: $(BONUS_OBJ)
	$(CC) $(BONUS_OBJ) -o checker

$(BONUS_OBJ): bonus/checker_bonus.h bonus/parsing/parsing_bonus.h \
              bonus/get_next_line/get_next_line_bonus.h

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) checker

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
