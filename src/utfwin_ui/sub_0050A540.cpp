// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_0050A540(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFBA518;
    void* value = *(void**)(p + 4);
    if (value) {
        (*(Method**)value)[1](value);
        *(void**)(p + 4) = 0;
    }
    *(unsigned*)p = 0xFA1B78;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
