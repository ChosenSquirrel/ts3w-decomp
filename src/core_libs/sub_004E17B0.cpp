// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void*);

extern "C" unsigned __fastcall sub_004E17B0(char* p) {
    unsigned count = --*(unsigned*)(p + 32);
    if (p[36])
        LeaveCriticalSection(p);
    else
        ReleaseMutex(*(void**)p);
    return count;
}
