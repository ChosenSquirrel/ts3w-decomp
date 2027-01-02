// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_00736840(char* p, int, unsigned flags) {
    void* buffer = *(void**)(p + 4);
    if (buffer)
        sub_004E3F70(buffer);
    *(unsigned*)p = 0xFB2CBC;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
