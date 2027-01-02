// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

extern "C" void __fastcall sub_004E1670(char* p) {
    if (p[36])
        DeleteCriticalSection(p);
    else
        CloseHandle(*(void**)p);
}
