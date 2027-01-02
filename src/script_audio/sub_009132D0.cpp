// compiler: msvc8
extern "C" void sub_00912E50();

extern "C" char* __cdecl sub_009132D0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00912E50);
    while (first != last) {
        copy(dest, first);
        first += 128;
        dest += 128;
    }
    return dest;
}
