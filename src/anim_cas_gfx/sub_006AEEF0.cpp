// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_006C4E90();
extern "C" void __cdecl sub_006EB8C0();
extern "C" void __cdecl sub_006ADF20();

extern "C" void __fastcall sub_006AEEF0(char* p, int, unsigned value) {
    typedef void (__thiscall *Update)(void*, unsigned);
    typedef void (__thiscall *Finish)(void*);
    void* a = *(void**)(p + 0xD4);
    if (a)
        reinterpret_cast<Update>(&sub_006C4E90)(a, value);
    reinterpret_cast<Update>(&sub_006EB8C0)(*(void**)(p + 0xF8), value);
    unsigned** range = (unsigned**)(p + 0x88);
    unsigned* end = range[1];
    unsigned* pos = range[0];
    while (pos != end && *pos != value)
        ++pos;
    if (pos != range[1]) {
        unsigned* next = pos + 1;
        if (next < end)
            memmove(pos, next, (char*)end - (char*)next);
        --range[1];
    }
    reinterpret_cast<Finish>(&sub_006ADF20)(p);
}
