// compiler: msvc8
extern "C" void sub_00824320();

extern "C" char* __cdecl sub_008246E0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00824320);
    while (first != last) {
        copy(dest, first);
        first += 64;
        dest += 64;
    }
    return dest;
}
