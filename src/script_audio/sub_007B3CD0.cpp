// compiler: msvc8
extern "C" void sub_007B3BD0();

extern "C" char* __cdecl sub_007B3CD0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007B3BD0);
    while (first != last) {
        copy(dest, first);
        first += 88;
        dest += 88;
    }
    return dest;
}
