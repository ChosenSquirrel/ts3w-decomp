// compiler: msvc8
extern "C" void sub_007C7FD0();
extern "C" void sub_007C8210();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_007C8450(char* p) {
    typedef void (__thiscall *Method)(void*);
    EnterCriticalSection(p + 8);
    reinterpret_cast<Method>(&sub_007C7FD0)(p);
    reinterpret_cast<Method>(&sub_007C8210)(p);
    LeaveCriticalSection(p + 8);
}
