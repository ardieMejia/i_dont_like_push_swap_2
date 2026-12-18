NAME=push_swap
CC=gcc
# OBJECTS=input_cleaner.o
SRCS = push_swap.c simple.c medium.c complex01.c

all:$(NAME)

$(NAME): subdir
	$(CC) -g -m64  $(SRCS) -Llibprintutils -lprintutils -Lgetters -lgetters -Llibstructutils -lstructutils -Llibhardcode -lhardcode -Lliboperations -loperations -Llibft -lft -Werror -Wall -Wextra -o push_swap




subdir:
	$(MAKE) -C libstructutils
	$(MAKE) -C libft
	$(MAKE) -C getters
	$(MAKE) -C liboperations
	$(MAKE) -C libhardcode
	$(MAKE) -C libprintutils







# Note: all.c does not use this rule because Make prioritizes more specific matches when there is more than one match.


clean:
	rm -f  *.o
	$(MAKE) -C libstructutils clean
	$(MAKE) -C libft clean
	$(MAKE) -C getters clean
	$(MAKE) -C liboperations clean
	$(MAKE) -C libhardcode clean
	$(MAKE) -C libprintutils clean


fclean: clean
	rm -f  $(NAME)
	$(MAKE) -C libstructutils fclean
	$(MAKE) -C libft fclean
	$(MAKE) -C getters fclean
	$(MAKE) -C liboperations fclean
	$(MAKE) -C libhardcode fclean
	$(MAKE) -C libprintutils fclean



re: fclean all

.PHONY: all subdir clean fclean re
