// compiler: msvc8
extern "C" void __cdecl sub_00731CF0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_006D9310(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    void* first = *(void**)(p + 40);
    if (first)
        (*(Method**)first)[2](first);
    reinterpret_cast<Method>(&sub_00731CF0)(p);
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
