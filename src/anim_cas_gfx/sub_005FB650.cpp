// compiler: msvc8
extern "C" void __cdecl sub_005FAEB0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_005FB650(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFE6330;
    void* value = *(void**)(p + 80);
    if (value) {
        (*(Method**)value)[2](value);
        p[11] |= 2;
        *(void**)(p + 80) = 0;
    }
    reinterpret_cast<Method>(&sub_005FAEB0)(p);
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
