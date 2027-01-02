// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_0067F0C0(short** p, int, unsigned size) {
    short* begin = p[0];
    if (size > (unsigned)(p[2] - begin)) {
        short* end = p[1];
        short* data = size ? (short*)sub_004E3F90(size * sizeof(short), p[3], 0, 0, 0x00F98980, 0xE7) : 0;
        memmove(data, begin, (char*)end - (char*)begin);
        if (p[0])
            sub_004E3F70(p[0]);
        int count = p[1] - p[0];
        p[0] = data;
        p[1] = data + count;
        p[2] = data + size;
    }
}
