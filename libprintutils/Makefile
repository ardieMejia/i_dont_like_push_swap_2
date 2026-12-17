TARGET=libprintutils.a
CC=gcc

OBJECTS=libprintbench1.o libprintbench2.o libprintbench3.o libprintop.o

$(TARGET): $(OBJECTS)
	ar rc $(TARGET) $(OBJECTS)

$(OBJECTS): %.o: %.c
	$(CC) -shared -c -fPIC $^ -o $@

clean:
	rm -f  *.o *.a
