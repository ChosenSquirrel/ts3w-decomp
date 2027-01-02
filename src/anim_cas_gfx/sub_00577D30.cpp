// compiler: msvc8
extern "C" void sub_00568D30();

extern "C" char* __cdecl sub_00577D30(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00568D30);
    while (first != last) {
        copy(dest, first);
        first += 272;
        dest += 272;
    }
    return dest;
}
