// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_004B90C0(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFB3454;
    void* value = *(void**)(p + 32);
    if (value) {
        *(void**)(p + 32) = 0;
        (*(Method**)value)[2](value);
    }
    p[8] = 1;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
