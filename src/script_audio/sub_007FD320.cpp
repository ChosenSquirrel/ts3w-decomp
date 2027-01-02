// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __fastcall sub_007FD320(unsigned** p, int, unsigned value) {
    unsigned* first = p[0];
    unsigned* end = p[1];
    unsigned* pos = first;
    while (pos != end && *pos != value)
        ++pos;
    if (pos != end) {
        int removed = pos - first;
        int index = p[4] - first;
        unsigned* next = pos + 1;
        if (next < end)
            memmove(pos, next, (char*)end - (char*)next);
        --p[1];
        if (index > removed)
            --index;
        p[4] = first + index;
    }
}
