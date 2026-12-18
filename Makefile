NAME=push_swap
CC=gcc
# OBJECTS=input_cleaner.o
SRCS = push_swap.c simple.c medium.c complex01.c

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


clean: $(CLEANALL)
	rm -f  *.o push_swap
	$(MAKE) -C libstructutils clean
	$(MAKE) -C libft clean
	$(MAKE) -C getters clean
	$(MAKE) -C liboperations clean
	$(MAKE) -C libhardcode clean
	$(MAKE) -C libprintutils clean


fclean: clean
	rm -f $(NAME)



