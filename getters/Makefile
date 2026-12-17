TARGET=libgetters.a
CC=gcc
OBJECTS=libgetters1.o libgetters2.o

$(TARGET): $(OBJECTS)
	ar rc $(TARGET) $(OBJECTS)

$(OBJECTS): %.o: %.c
	$(CC) -shared -c -fPIC $^ -o $@

clean:
	rm -f  *.o *.a
