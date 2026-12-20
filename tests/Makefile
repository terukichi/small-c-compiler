CC=gcc
TARGET=calc-sample

$(TARGET):
	$(CC) -c $(TARGET).s
	$(CC) $(TARGET).o -o $(TARGET)

clean:
	rm -fv *.o $(TARGET)
