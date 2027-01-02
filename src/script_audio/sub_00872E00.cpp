// compiler: msvc8
extern "C" void sub_00872C60();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00872E00(char* p, int, unsigned, unsigned) {
    typedef void (__thiscall *Method)(void*);
    EnterCriticalSection(p + 56);
    if (*(void**)(p + 40) != p + 40)
        reinterpret_cast<Method>(&sub_00872C60)(p);
    LeaveCriticalSection(p + 56);
}
