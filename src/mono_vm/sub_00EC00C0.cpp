// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00EC00C0(short** p, int, unsigned size) {
    if (size == ~0u)
        size = p[1] - p[0];
    else if (size < (unsigned)(p[1] - p[0]))
        p[1] = p[0] + size;
    if (size == (unsigned)(p[2] - p[0] - 1))
        return;
    if (size) {
        short* data = (short*)sub_004E3F90((size + 1) * sizeof(short), p[3], 0, 0, 0x00F98980, 0xE7);
        short* first = p[0];
        short* last = p[1];
        memmove(data, first, (last - first) * sizeof(short));
        short* end = data + (last - first);
        *end = 0;
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[4])
            sub_004E3F70(p[0]);
        p[0] = data;
        p[1] = end;
        p[2] = data + size + 1;
    } else {
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[4])
            sub_004E3F70(p[0]);
        p[0] = (short*)0x011C7E54;
        p[1] = (short*)0x011C7E54;
        p[2] = (short*)0x011C7E54 + 1;
    }
}
