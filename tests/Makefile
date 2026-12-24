CC=gcc
TARGET1=calc-sample1
TARGET2=calc-sample2

all: $(TARGET1) $(TARGET2)

$(TARGET1):
	$(CC) -c $(TARGET1).s
	$(CC) $(TARGET1).o -o $(TARGET1)

$(TARGET2):
	$(CC) -c $(TARGET2).s
	$(CC) $(TARGET2).o -o $(TARGET2)

clean:
	rm -fv *.o $(TARGET1) $(TARGET2)
