// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __fastcall sub_004CDEF0(char** p, int, unsigned size) {
    typedef char* (__thiscall *Allocate)(void*, unsigned, void*, void*);
    typedef void (__thiscall *Release)(void*, void*, unsigned);
    if (size == ~0u)
        size = p[1] - p[0];
    else if (size < (unsigned)(p[1] - p[0]))
        p[1] = p[0] + size;
    if (size == (unsigned)(p[2] - p[0] - 1))
        return;
    if (size) {
        char* data = (*(Allocate**)p[3])[2](p[3], (size + 1) * sizeof(char), p[5], p[4]);
        unsigned count = p[1] - p[0];
        memmove(data, p[0], count * sizeof(char));
        char* end = data + count;
        *end = 0;
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[6])
            (*(Release**)p[3])[3](p[3], p[0], (p[2] - p[0]) * sizeof(char));
        p[0] = data;
        p[1] = end;
        p[2] = data + size + 1;
    } else {
        if (p[2] - p[0] > 1 && p[0] && p[0] != p[6])
            (*(Release**)p[3])[3](p[3], p[0], (p[2] - p[0]) * sizeof(char));
        p[0] = (char*)0x011C7E54;
        p[1] = (char*)0x011C7E54;
        p[2] = (char*)0x011C7E54 + 1;
    }
}
