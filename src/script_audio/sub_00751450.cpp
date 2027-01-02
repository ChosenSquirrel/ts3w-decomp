// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_00751450(char* p, int, unsigned flags) {
    void* buffer = *(void**)(p + 48);
    if (buffer)
        sub_004E3F70(buffer);
    *(unsigned*)p = 0x1004148;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
