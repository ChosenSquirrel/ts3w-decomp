// compiler: msvc8
extern "C" void sub_00824320();

extern "C" char* __cdecl sub_00824720(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00824320);
    while (last != first) {
        last -= 64;
        dest -= 64;
        copy(dest, last);
    }
    return dest;
}
