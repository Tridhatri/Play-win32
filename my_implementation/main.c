#include <windows.h>

const char g_szClassName[] = "myWindowClass";

// WndProc is the step 4

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM  wParam, LPARAM lParam) 
{

    switch(msg) {
        case WM_CLOSE:
            DestroyWindow(hwnd);
        break;
        case WM_DESTROY:
            PostQuitMessage(0);
        break;
        default:
        return DefWindowProc(hwnd,msg, wParam, lParam);
    }

    return 0;
}


int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, 
        LPSTR lpCmdLine, int nCmdShow) {
    //MessageBox(NULL, "GoodMorning World!", "Not a Note", MB_OK);
    
    WNDCLASSEX wc;
    // Window class stores info about a type of window, including its window procedure.
    // which controls the window, the smal and large icons for the window,
    // The backgorund color.
    // This way you can register a class once, 
    // and create as many windows as you want from it, without having to specify all
    // those attributes over and over.
    // Most of the atttributes you set in the window class can be changed on a 
    // per window basis if desired.
    HWND hwnd;
    MSG Msg;

    // Step1 : Registering the Window Class
    
    wc.cbSize = sizeof(WNDCLASSEX); // The size of the Structure
    wc.style = 0;   // The class style, usually set to 0.
	wc.lpfnWndProc	 = WndProc; // Pointer to the window procedure for this window class.
    wc.cbClsExtra = 0; // Amount of extra data allocated for this class in memory. Usually 0.
    wc.cbWndExtra = 0; // Amount of extra data allocated in memory per window of this type.
    wc.hInstance = hInstance; // Handle to application instance
    wc.hIcon = LoadIcon(NULL, IDI_APPLICATION); // Large icon shown when the suer presses Alt + Tab
    wc.hCursor = LoadCursor(NULL, IDC_ARROW); // Cursor that will be displayed over our window
    wc.hbrBackground = (HBRUSH) (COLOR_WINDOW +1); // Background Brush to set the color of our window
    wc.lpszMenuName = NULL; // Name of a menu resource to use for the windows with this class.
    wc.lpszClassName = g_szClassName; // Name to identify the class with.
    wc.hIconSm = LoadIcon(NULL, IDI_APPLICATION); // Small icon to show in the taskbar and in the top left corner of the window.


    if(!RegisterClassEx(&wc)) 
    {
           MessageBox(NULL, "Window Registration Failed!", "Error!", MB_ICONEXCLAMATION | MB_OK);
           return 0;
    
    }
    
    // Step 2 : Creating the window

	hwnd = CreateWindowEx(
		WS_EX_CLIENTEDGE,
		g_szClassName,
		"The title of my window",
		WS_OVERLAPPEDWINDOW,
		CW_USEDEFAULT, CW_USEDEFAULT, 240, 120,
		NULL, NULL, hInstance, NULL);

    if(hwnd == NULL){
        MessageBox(NULL, "Window Creation Failed!", "Error!", MB_ICONEXCLAMATION | MB_OK);
        return 0;
    }

    ShowWindow(hwnd, nCmdShow);
    UpdateWindow(hwnd);


    // Step 3 : The message loop
    while(GetMessage(&Msg, NULL, 0, 0) > 0) {
        TranslateMessage(&Msg); 
        DispatchMessage(&Msg);
    }
    return Msg.wParam;

}
