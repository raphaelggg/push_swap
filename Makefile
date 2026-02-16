NAME        = push_swap

CC          = cc
CFLAGS      = -Wall -Wextra -Werror -I includes

SRC_DIR     = srcs/
OBJ_DIR     = obj/
INC_DIR     = includes/

SRC_FILES   = main.c \
              list_utils.c \
              parsing.c \
              free.c \
              op_swap.c \
              op_push.c \
              op_rotate.c \
              op_rev_rotate.c

SRCS        = $(addprefix $(SRC_DIR), $(SRC_FILES))
OBJS        = $(addprefix $(OBJ_DIR), $(SRC_FILES:.c=.o))

GREEN       = \033[0;32m
RED         = \033[0;31m
RESET       = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)Push_swap compilé avec succès !$(RESET)"

$(OBJ_DIR)%.o: $(SRC_DIR)%.c $(INC_DIR)push_swap.h
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)
	@echo "$(RED)Objets supprimés.$(RESET)"

fclean: clean
	@rm -f $(NAME)
	@echo "$(RED)Binaire supprimé.$(RESET)"

re: fclean all

.PHONY: all clean fclean re