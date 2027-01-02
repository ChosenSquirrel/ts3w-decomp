// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __cdecl sub_0070FB20(unsigned** range, const unsigned* value) {
    unsigned* end = range[1];
    unsigned* pos = range[0];
    while (pos != end && *pos != *value)
        ++pos;
    if (pos != range[1]) {
        unsigned* next = pos + 1;
        if (next < end)
            memmove(pos, next, (char*)end - (char*)next);
        --range[1];
    }
}
