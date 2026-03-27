WinMain() is windows equivalent of main() from DOS or UNIX. 
This is where your program starts execution. 
The parameters are as follows:

HINSTANCE hInstance
Handle to the programs executable module (the .exe file in memory)

HINSTANCE hPrevInstance
Always NULL for Win32 programs.

LPSTR lpCmdLine
The command line arguments as a single string. NOT including the program name.

int nCmdShow
An integer value which may be passed to ShowWindow(). We'll get to this later.

hInstance is used for things like loading resources and any other task which is performed on a per-module basis.
A module is either the EXE or a DLL loaded into your program. 
For most (if not all) of this tutorial, 
there will only be one module to worry about, the EXE.



WINAPI specifies the calling convention and is defined as _stdcall. 

An LP prefix stands for Long Pointer. In Win32 the Long part is obsolete so don't worry about it. And if you don't kJust remember a few things and they will be easy to interpret. An LP prefix stands for Long Pointer. In Win32 the Long part is obsolete so don't worry about it. And if you don't kJust remember a few things and they will be easy to interpret. An LP prefix stands for Long Pointer. In Win32 the Long part is obsolete so don't worry about it.

LPCSTR - pointer to a const string, one that cannot or will not be modified.
LPSTR - not const , just a pointer to a str


