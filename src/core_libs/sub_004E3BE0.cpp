// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_004E16F0();
extern "C" void __cdecl sub_004E17B0();

extern "C" void __fastcall sub_004E3BE0(char* p, int, void* value) {
    typedef void (__thiscall *Enter)(void*, const char*);
    typedef void (__thiscall *Method)(void*, int);
    typedef void (__thiscall *Leave)(void*);
    reinterpret_cast<Enter>(&sub_004E16F0)(p + 0x20, (const char*)0x00FB8A24);
    (*(Method**)value)[1](value, 0);
    void*** range = (void***)(p + 0xC);
    void** end = range[1];
    void** pos = range[0];
    while (pos != end && *pos != value)
        ++pos;
    if (pos != range[1]) {
        void** next = pos + 1;
        if (next < end)
            memmove(pos, next, (char*)end - (char*)next);
        --range[1];
    }
    reinterpret_cast<Leave>(&sub_004E17B0)(p + 0x20);
}
