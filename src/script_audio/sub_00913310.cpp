// compiler: msvc8
extern "C" void sub_00912EF0();

extern "C" char* __cdecl sub_00913310(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00912EF0);
    while (first != last) {
        copy(dest, first);
        first += 16;
        dest += 16;
    }
    return dest;
}
