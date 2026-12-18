NAME=libhardcode.a
CC=gcc
OBJ=libhardcode1.o \
libhardcode2.o \
libhardcode3.o

all:$(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

$(OBJ): %.o: %.c
	$(CC) -shared -c -fPIC $^ -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
