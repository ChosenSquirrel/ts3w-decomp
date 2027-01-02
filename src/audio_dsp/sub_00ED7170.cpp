// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);

extern "C" void __fastcall sub_00ED7170(void** p) {
    typedef void (__thiscall *Method)(void**);
    if (!p[16])
        EnterCriticalSection(p[19]);
    else
        reinterpret_cast<Method>(p[16])(p);
}
