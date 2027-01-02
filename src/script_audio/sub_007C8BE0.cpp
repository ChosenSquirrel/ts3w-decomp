// compiler: msvc8
extern "C" void sub_007C74F0();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_007C8BE0(char* p) {
    typedef void (__thiscall *Method)(void*);
    EnterCriticalSection(p + 8);
    reinterpret_cast<Method>(&sub_007C74F0)(p);
    LeaveCriticalSection(p + 8);
}
