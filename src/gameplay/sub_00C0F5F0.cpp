// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void __cdecl sub_00AE00F0(void*);

extern "C" char* __fastcall sub_00C0F5F0(char* p, int, unsigned flags) {
    void* buffer = *(void**)(p + 16);
    if (buffer)
        sub_004E3F70(buffer);
    *(unsigned*)p = 0xF9A44C;
    if (flags & 1)
        sub_00AE00F0(p);
    return p;
}
