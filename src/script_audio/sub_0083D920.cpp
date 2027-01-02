// compiler: msvc8
extern "C" void sub_007578B0();

extern "C" char* __cdecl sub_0083D920(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007578B0);
    while (first != last) {
        copy(dest, first);
        first += 124;
        dest += 124;
    }
    return dest;
}
