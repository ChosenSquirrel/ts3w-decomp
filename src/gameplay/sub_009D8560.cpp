// compiler: msvc8
extern "C" void sub_005270E0();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_009D8560(char* p, int, unsigned arg) {
    typedef void (__thiscall *Method)(void*, void*);
    EnterCriticalSection(p + 104);
    reinterpret_cast<Method>(&sub_005270E0)(p + 64, &arg);
    LeaveCriticalSection(p + 104);
}
