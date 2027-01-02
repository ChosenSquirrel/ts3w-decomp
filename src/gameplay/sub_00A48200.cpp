// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_00A48200(char* p, int, unsigned flags) {
    void* buffer = *(void**)(p + 72);
    if (buffer)
        sub_004E3F70(buffer);
    *(unsigned*)p = 0x107396C;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
