// compiler: msvc8
extern "C" void sub_00914120();

extern "C" char* __cdecl sub_00914260(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00914120);
    while (first != last) {
        copy(dest, first);
        first += 72;
        dest += 72;
    }
    return dest;
}
