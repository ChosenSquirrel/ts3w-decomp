// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __fastcall sub_004DAC10(short** p, int, unsigned size) {
    typedef short* (__thiscall *Allocate)(void*, unsigned, void*, void*);
    typedef void (__thiscall *Release)(void*, void*, unsigned);
    if (size == ~0u)
        size = p[1] - p[0];
    else if (size < (unsigned)(p[1] - p[0]))
        p[1] = p[0] + size;
    if (size == (unsigned)(p[2] - p[0] - 1))
        return;
    if (size) {
        short* data = (*(Allocate**)p[3])[2](p[3], (size + 1) * sizeof(short), p[5], p[4]);
        short* first = p[0];
        short* last = p[1];
        memmove(data, first, (last - first) * sizeof(short));
        short* end = data + (last - first);
        *end = 0;
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[6])
            (*(Release**)p[3])[3](p[3], p[0], (p[2] - p[0]) * sizeof(short));
        p[0] = data;
        p[1] = end;
        p[2] = data + size + 1;
    } else {
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[6])
            (*(Release**)p[3])[3](p[3], p[0], (p[2] - p[0]) * sizeof(short));
        p[0] = (short*)0x011C7E54;
        p[1] = (short*)0x011C7E54;
        p[2] = (short*)0x011C7E54 + 1;
    }
}
