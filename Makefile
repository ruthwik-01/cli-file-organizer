# Define the compiler and the final executable name
CC = gcc
TARGET = organizer.exe

# Builds the program
$(TARGET): main.c organizer.c
	${CC} main.c organizer.c -o $(TARGET)


# Cleanup the executable file
clean:
	del $(TARGET)