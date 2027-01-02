// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_009DC870(char* p, int, unsigned flags) {
    void* buffer = *(void**)(p + 112);
    if (buffer)
        sub_004E3F70(buffer);
    *(unsigned*)p = 0xF9A44C;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
