NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = push_swap.c simple.c medium.c complex01.c
OBJS = $(SRCS:.c=.o)

LIBS = libprintutils/libprintutils.a \
       getters/libgetters.a \
       libstructutils/libstructutils.a \
       libhardcode/libhardcode.a \
       liboperations/liboperations.a \
       libft/libft.a

LDFLAGS = -Llibprintutils -lprintutils -Lgetters -lgetters \
          -Llibstructutils -lstructutils -Llibhardcode -lhardcode \
          -Lliboperations -loperations -Llibft -lft

all: $(NAME)

$(NAME): $(LIBS) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LDFLAGS) -o $(NAME)

$(LIBS): FORCE
	$(MAKE) -C $(dir $@)

FORCE:

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C libstructutils clean
	$(MAKE) -C libft clean
	$(MAKE) -C getters clean
	$(MAKE) -C liboperations clean
	$(MAKE) -C libhardcode clean
	$(MAKE) -C libprintutils clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libstructutils fclean
	$(MAKE) -C libft fclean
	$(MAKE) -C getters fclean
	$(MAKE) -C liboperations fclean
	$(MAKE) -C libhardcode fclean
	$(MAKE) -C libprintutils fclean

re: fclean all

.PHONY: all clean fclean re FORCE
