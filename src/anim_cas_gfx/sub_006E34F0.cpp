// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __fastcall sub_006E34F0(char* p, int, unsigned value) {
    unsigned** range = (unsigned**)(p + 0x238);
    unsigned* end = range[1];
    unsigned* pos = range[0];
    while (pos != end && *pos != value)
        ++pos;
    if (pos != range[1]) {
        unsigned* next = pos + 1;
        if (next < end)
            memmove(pos, next, (char*)end - (char*)next);
        --range[1];
        ++*(unsigned*)(p + 0x248);
    }
}
