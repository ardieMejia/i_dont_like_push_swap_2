TARGET=libhardcode.a
CC=gcc
OBJECTS=libhardcode1.o \
libhardcode2.o \
libhardcode3.o

$(TARGET): $(OBJECTS)
	ar rc $(TARGET) $(OBJECTS)

$(OBJECTS): %.o: %.c
	$(CC) -shared -c -fPIC $^ -o $@

clean:
	rm -f  *.o *.a
