// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, void*, unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" short** __fastcall sub_00455F50(short** p, int, const short* first, const short* last) {
    if (first == last)
        return p;
    unsigned used = p[1] - p[0];
    unsigned count = last - first;
    unsigned capacity = p[2] - p[0] - 1;
    if (used + count > capacity) {
        unsigned required = used + count;
        unsigned growth = capacity > 8 ? capacity * 2 : 8;
        const unsigned& next = growth < required ? required : growth;
        unsigned slots = next + 1;
        short* data = (short*)sub_004E3F90(slots * sizeof(short), p[3], 0, 0, 0x00F98980, 0xE7);
        short* begin = p[0];
        short* limit = p[1];
        memmove(data, begin, (limit - begin) * sizeof(short));
        short* end = data + (limit - begin);
        memmove(end, first, count * sizeof(short));
        end += count;
        *end = 0;
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[4])
            sub_004E3F70(p[0]);
        p[0] = data;
        p[1] = end;
        p[2] = data + slots;
    } else {
        const short* rest = first + 1;
        memmove(p[1] + 1, rest, (last - rest) * sizeof(short));
        p[1][count] = 0;
        *p[1] = *first;
        p[1] += count;
    }
    return p;
}
