NAME=libprintutils.a
CC=gcc
OBJ=libprintbench1.o libprintbench2.o libprintbench3.o libprintop.o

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
