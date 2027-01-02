// compiler: msvc8
extern "C" void sub_008CB7E0();

extern "C" char* __cdecl sub_008CB8D0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_008CB7E0);
    while (first != last) {
        copy(dest, first);
        first += 96;
        dest += 96;
    }
    return dest;
}
