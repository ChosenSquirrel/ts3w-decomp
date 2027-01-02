// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void __cdecl sub_00731CF0();

extern "C" char* __fastcall sub_007FD9A0(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0x101F42C;
    void* first = *(void**)(p + 48);
    if (first)
        sub_004E3F70(first);
    void* second = *(void**)(p + 56);
    if (second)
        sub_004E3F70(second);
    reinterpret_cast<Method>(&sub_00731CF0)(p);
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
