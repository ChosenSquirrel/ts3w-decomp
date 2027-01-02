// compiler: msvc8
extern "C" void __cdecl sub_00C6B780();

extern "C" void __fastcall sub_00EC6F70(void** p) {
    typedef void (__thiscall *Method)(void*);
    typedef void (__thiscall *Release)(void*, int);
    if (p[8]) {
        reinterpret_cast<Method>(&sub_00C6B780)(p[8]);
        if (p[8])
            (*(Release**)p[8])[0](p[8], 1);
        p[8] = 0;
    }
}
