// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) unsigned __stdcall GetWindowThreadProcessId(void*, unsigned*);
extern "C" __declspec(dllimport) unsigned __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned);

extern "C" void __cdecl sub_005887A0() {
    void* window = GetForegroundWindow();
    if (window) {
        unsigned pid;
        GetWindowThreadProcessId(window, &pid);
        if (GetCurrentProcessId() == pid)
            return;
    }
    Sleep(10);
}
