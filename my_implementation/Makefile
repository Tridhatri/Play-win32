CC = cl
CFLAGS = /nologo /W3
LDFLAGS = user32.lib

all : main.exe

main.exe : main.c
	$(CC) $(CFLAGS) main.c $(LDFLAGS)

clean:
	del /Q *.obj *.exe
