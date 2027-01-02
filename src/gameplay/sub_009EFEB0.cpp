// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_009EFC30();

extern "C" char** __fastcall sub_009EFEB0(char** p, int, const char* first, const char* last) {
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
        typedef char* (__thiscall *Allocate)(void*, unsigned, unsigned, void*);
        typedef void (__thiscall *Release)(void*, void*, unsigned);
        void* allocator = sub_009EFC30();
        char* data = (*(Allocate**)allocator)[1](allocator, slots, 0, (void*)0x01054D04);
        char* begin = p[0];
        char* limit = p[1];
        memmove(data, begin, (limit - begin));
        char* end = data + (limit - begin);
        memmove(end, first, count);
        end += last - first;
        *end = 0;
        char* old = p[0];
        int oldSize = p[2] - old;
        if (oldSize > 1 && old && old != p[4]) {
            void* owner = sub_009EFC30();
            (*(Release**)owner)[3](owner, old, oldSize);
        }
        p[0] = data;
        p[1] = end;
        p[2] = data + slots;
    } else {
        const char* rest = first + 1;
        memmove(p[1] + 1, rest, (last - rest));
        p[1][count] = 0;
        *p[1] = *first;
        p[1] += count;
    }
    return p;
}
