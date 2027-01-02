// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_009EC2A0(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    void* first = *(void**)(p + 12);
    if (first)
        (*(Method**)first)[1](first);
    void* second = *(void**)(p + 8);
    if (second)
        (*(Method**)second)[1](second);
    *(unsigned*)p = 0x1053908;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
