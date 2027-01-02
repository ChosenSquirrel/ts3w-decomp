// compiler: msvc8
extern "C" void sub_007D7780();

extern "C" char* __cdecl sub_00C60140(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007D7780);
    while (first != last) {
        copy(dest, first);
        first += 24;
        dest += 24;
    }
    return dest;
}
