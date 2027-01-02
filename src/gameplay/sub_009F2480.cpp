// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_009EFC30();

extern "C" void __fastcall sub_009F2480(short** p, int, unsigned size) {
    typedef short* (__thiscall *Allocate)(void*, unsigned, unsigned, void*);
    typedef void (__thiscall *Release)(void*, void*, unsigned);
    if (size == ~0u)
        size = p[1] - p[0];
    else if (size < (unsigned)(p[1] - p[0]))
        p[1] = p[0] + size;
    int initialCapacity = p[2] - p[0];
    if (size == (unsigned)(initialCapacity - 1))
        return;
    if (size) {
        void* allocator = sub_009EFC30();
        short* data = (*(Allocate**)allocator)[1](allocator, (size + 1) * sizeof(short), 0, (void*)0x01054D04);
        short* first = p[0];
        short* last = p[1];
        memmove(data, first, (last - first) * sizeof(short));
        short* end = data + (last - first);
        *end = 0;
        short* old = p[0];
        int capacity = p[2] - old;
        if (capacity > 1 && old && old != p[4]) {
            void* owner = sub_009EFC30();
            (*(Release**)owner)[3](owner, old, capacity * sizeof(short));
        }
        p[0] = data;
        p[1] = end;
        p[2] = data + size + 1;
    } else {
        short* old = p[0];
        if (initialCapacity > 1 && old && old != p[4]) {
            void* owner = sub_009EFC30();
            (*(Release**)owner)[3](owner, old, initialCapacity * sizeof(short));
        }
        p[0] = (short*)0x011C7E54;
        p[1] = (short*)0x011C7E54;
        p[2] = (short*)0x011C7E54 + 1;
    }
}
