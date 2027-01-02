// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_0044E210(char** p, int, unsigned size) {
    if (size == ~0u)
        size = p[1] - p[0];
    else if (size < (unsigned)(p[1] - p[0]))
        p[1] = p[0] + size;
    if (size == (unsigned)(p[2] - p[0] - 1))
        return;
    if (size) {
        char* data = (char*)sub_004E3F90((size + 1) * sizeof(char), p[3], 0, 0, 0x00F98980, 0xE7);
        int count = p[1] - p[0];
        memmove(data, p[0], count * sizeof(char));
        char* end = data + count;
        *end = 0;
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[4])
            sub_004E3F70(p[0]);
        p[0] = data;
        p[1] = end;
        p[2] = data + size + 1;
    } else {
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[4])
            sub_004E3F70(p[0]);
        p[0] = (char*)0x011C7E54;
        p[1] = (char*)0x011C7E54;
        p[2] = (char*)0x011C7E54 + 1;
    }
}
