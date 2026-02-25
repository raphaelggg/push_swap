NAME        = push_swap

CC          = cc
CFLAGS      = -Wall -Wextra -Werror -I $(INC_DIR) -I $(LIBFT_DIR)

SRC_DIR     = srcs/
LIBFT_DIR   = libft/
OBJ_DIR     = obj/
INC_DIR     = includes/

LIBFT       = $(LIBFT_DIR)libft.a

SRC_FILES   = algo_chunk.c \
              algo_small.c \
              algo_utils.c \
              error_free_exit.c \
              list_utils.c \
              main.c \
              op_swap.c \
              op_push.c \
              op_rotate.c \
              op_rev_rotate.c \
              parsing.c 

SRCS        = $(addprefix $(SRC_DIR), $(SRC_FILES))
OBJS        = $(addprefix $(OBJ_DIR), $(SRC_FILES:.c=.o))

GREEN       = \033[0;32m
YELLOW      = \033[0;33m
RED         = \033[0;31m
RESET       = \033[0m

all: $(LIBFT) $(NAME)

$(LIBFT):
	@echo "$(YELLOW)Compilation de la libft...$(RESET)"
	@make -C $(LIBFT_DIR)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)
	@echo "$(GREEN)Push_swap compilé avec succès !$(RESET)"

$(OBJ_DIR)%.o: $(SRC_DIR)%.c $(INC_DIR)push_swap.h
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)
	@make clean -C $(LIBFT_DIR)
	@echo "$(RED)Objets supprimés.$(RESET)"

fclean: clean
	@rm -f $(NAME)
	@make fclean -C $(LIBFT_DIR)
	@echo "$(RED)Binaire et libft.a supprimés.$(RESET)"

re: fclean all

.PHONY: all clean fclean re