// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_009DC840(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    void* first = *(void**)(p + 8);
    if (first)
        (*(Method**)first)[1](first);
    *(unsigned*)p = 0xF9A44C;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
