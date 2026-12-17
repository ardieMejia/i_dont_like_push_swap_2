TARGET=libstructutils.a
CC=gcc

OBJECTS=libfilterinput1.o libfilterinput2.o libfilterinput3.o libfillstruct1.o libfillstruct2.o libfree.o

$(TARGET): $(OBJECTS)
	ar rc $(TARGET) $(OBJECTS)

$(OBJECTS): %.o: %.c
	$(CC) -shared -c -fPIC $^ -o $@

clean:
	rm -f  *.o *.a
