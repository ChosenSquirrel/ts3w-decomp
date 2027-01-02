// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00593560(char* p, int, char value) {
    EnterCriticalSection(p + 72);
    p[252] = value;
    LeaveCriticalSection(p + 72);
}
