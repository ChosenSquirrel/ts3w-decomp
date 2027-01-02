// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_005C4CB0(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    void* first = *(void**)(p + 20);
    if (first)
        (*(Method**)first)[1](first);
    void* second = *(void**)(p + 16);
    if (second)
        (*(Method**)second)[1](second);
    *(unsigned*)p = 0xFA1B78;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
