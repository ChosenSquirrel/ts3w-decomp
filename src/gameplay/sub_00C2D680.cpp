// compiler: msvc8
extern "C" void sub_00C2D5C0();

extern "C" char* __cdecl sub_00C2D680(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C2D5C0);
    while (first != last) {
        copy(dest, first);
        first += 112;
        dest += 112;
    }
    return dest;
}
