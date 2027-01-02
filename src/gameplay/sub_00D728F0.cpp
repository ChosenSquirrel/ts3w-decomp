// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00769350();
extern "C" void __cdecl sub_00769360();

extern "C" char** __fastcall sub_00D728F0(char** p, int, const char* first, const char* last) {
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
        typedef char* (__thiscall *Allocate)(void*, unsigned, unsigned);
        typedef void (__thiscall *Release)(void*, void*, unsigned);
        char* data = reinterpret_cast<Allocate>(&sub_00769350)(p + 3, bytes, 0);
        char* begin = p[0];
        char* limit = p[1];
        memmove(data, begin, limit - begin);
        char* end = data + (limit - begin);
        memmove(end, first, count);
        end += last - first;
        *end = 0;
        if (p[2] - p[0] > 1 && p[0])
            reinterpret_cast<Release>(&sub_00769360)(p + 3, p[0], p[2] - p[0]);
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
