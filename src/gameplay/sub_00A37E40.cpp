// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00A37E40(char* p) {
    EnterCriticalSection(p + 80);
    p[38] = 0;
    LeaveCriticalSection(p + 80);
}
