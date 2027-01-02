// compiler: msvc8
extern "C" void __cdecl sub_004E5920();
extern "C" void __cdecl sub_00731CF0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_005A3330(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    typedef void (__thiscall *Release)(void*, void*);
    *(unsigned*)p = 0xFDE490;
    void* value = *(void**)(p + 48);
    if (value) {
        reinterpret_cast<Release>(&sub_004E5920)(*(void**)0x11CB864, value);
        *(void**)(p + 48) = 0;
    }
    void* buffer = *(void**)(p + 40);
    if (buffer) {
        sub_004E3F70(buffer);
        *(void**)(p + 40) = 0;
    }
    *(unsigned*)(p + 44) = 0;
    reinterpret_cast<Method>(&sub_00731CF0)(p);
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
