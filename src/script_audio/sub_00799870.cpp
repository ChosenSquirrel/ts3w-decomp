// compiler: msvc8
extern "C" void __cdecl sub_004E5920();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_00799870(char* p, int, unsigned flags) {
    typedef void (__thiscall *Release)(void*, void*);
    *(unsigned*)p = 0x1015818;
    void* value = *(void**)(p + 8);
    if (value) {
        reinterpret_cast<Release>(&sub_004E5920)(*(void**)0x11CB864, value);
        *(void**)(p + 8) = 0;
    }
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
