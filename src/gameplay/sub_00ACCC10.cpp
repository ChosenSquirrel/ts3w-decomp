// compiler: msvc8
extern "C" void sub_00ACCAD0();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00ACCC10(char* p, int, void* arg) {
    typedef void (__thiscall *Method)(void*, void*);
    EnterCriticalSection(p + 272);
    reinterpret_cast<Method>(&sub_00ACCAD0)(arg, p + 1076);
    LeaveCriticalSection(p + 272);
}
