// compiler: msvc8
extern "C" void sub_007F7360();

extern "C" char* __cdecl sub_00938010(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007F7360);
    while (first != last) {
        copy(dest, first);
        first += 64;
        dest += 64;
    }
    return dest;
}
