// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00ED7190(void** p) {
    typedef void (__thiscall *Method)(void**);
    if (!p[17])
        LeaveCriticalSection(p[19]);
    else
        reinterpret_cast<Method>(p[17])(p);
}
