// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" char** __fastcall sub_004CE110(char** p, int, const char* first, const char* last) {
    if (first == last)
        return p;
    unsigned count = last - first;
    unsigned used = p[1] - p[0];
    unsigned capacity = p[2] - p[0] - 1;
    if (used + count > capacity) {
        unsigned required = used + count;
        unsigned growth = capacity > 8 ? capacity * 2 : 8;
        const unsigned& next = growth < required ? required : growth;
        unsigned bytes = next + 1;
        typedef char* (__thiscall *Allocate)(void*, unsigned, void*, void*);
        typedef void (__thiscall *Release)(void*, void*, unsigned);
        char* data = (*(Allocate**)p[3])[2](p[3], bytes, p[5], p[4]);
        char* begin = p[0];
        char* limit = p[1];
        memmove(data, begin, limit - begin);
        char* end = data + (limit - begin);
        memmove(end, first, count);
        end += last - first;
        *end = 0;
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[6])
            (*(Release**)p[3])[3](p[3], p[0], p[2] - p[0]);
        p[0] = data;
        p[1] = end;
        p[2] = data + bytes;
    } else {
        const char* rest = first + 1;
        memmove(p[1] + 1, rest, last - rest);
        p[1][count] = 0;
        *p[1] = *first;
        p[1] += count;
    }
    return p;
}
