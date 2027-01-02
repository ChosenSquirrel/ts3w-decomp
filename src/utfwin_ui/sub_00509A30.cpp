// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void __cdecl sub_005099C0();

extern "C" void __fastcall sub_00509A30(char* p) {
    typedef void (__thiscall *Release)(void*, void*);
    *(unsigned*)p = 0xFBA310;
    void* value = *(void**)(p + 4);
    if (value)
        reinterpret_cast<Release>(&sub_005099C0)(*(void**)0x11CC9B0, value);
    void* buffer = *(void**)(p + 36);
    if (buffer)
        sub_004E3F70(buffer);
    *(unsigned*)p = 0xFBA248;
}
