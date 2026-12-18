NAME=libstructutils.a
CC=gcc
OBJ=libfilterinput1.o libfilterinput2.o libfilterinput3.o libfillstruct1.o libfillstruct2.o libfree.o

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
