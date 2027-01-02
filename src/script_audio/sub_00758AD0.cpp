// compiler: msvc8
extern "C" void sub_007578B0();

extern "C" char* __cdecl sub_00758AD0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007578B0);
    while (last != first) {
        last -= 124;
        dest -= 124;
        copy(dest, last);
    }
    return dest;
}
