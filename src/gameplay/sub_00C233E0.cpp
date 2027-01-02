// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" void __fastcall sub_00C233E0(char* p, int, void* value) {
    void*** range = (void***)(p + 0x5C);
    void** end = range[1];
    void** pos = range[0];
    while (pos != end && *pos != value)
        ++pos;
    if (pos != range[1]) {
        *pos = end[-1];
        void** next = pos + 1;
        if (next < range[1])
            memmove(pos, next, (char*)range[1] - (char*)next);
        --range[1];
        typedef void (__thiscall *Release)(void*);
        (*(Release**)value)[1](value);
    }
}
