// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void*, int);
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int);

extern "C" void __stdcall sub_004103A0(void* window) {
    ShowWindow(window, 0);
    PostQuitMessage(0);
}
