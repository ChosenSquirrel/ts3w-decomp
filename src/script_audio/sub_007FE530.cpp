// compiler: msvc8
extern "C" void __cdecl sub_007F6FF0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_007FE530(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    void* first = *(void**)(p + 80);
    if (first)
        (*(Method**)first)[1](first);
    reinterpret_cast<Method>(&sub_007F6FF0)(p);
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
