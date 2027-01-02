// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void __cdecl sub_005099C0();

extern "C" char* __fastcall sub_00509CA0(char* p, int, unsigned flags) {
    typedef void (__thiscall *Release)(void*, void*);
    *(unsigned*)p = 0xFBA310;
    void* value = *(void**)(p + 4);
    if (value)
        reinterpret_cast<Release>(&sub_005099C0)(*(void**)0x11CC9B0, value);
    void* buffer = *(void**)(p + 36);
    if (buffer)
        sub_004E3F70(buffer);
    *(unsigned*)p = 0xFBA248;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
