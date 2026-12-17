TARGET=liboperations.a
CC=gcc
OBJECTS=liboperations1.o liboperations2.o

$(TARGET): $(OBJECTS)
	ar rc $(TARGET) $(OBJECTS)

$(OBJECTS): %.o: %.c
	$(CC) -shared -c -fPIC $^ -o $@

clean:
	rm -f  *.o *.a
