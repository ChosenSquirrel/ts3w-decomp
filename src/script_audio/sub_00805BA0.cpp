// compiler: msvc8
extern "C" void sub_00805A60();

extern "C" char* __cdecl sub_00805BA0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00805A60);
    while (first != last) {
        copy(dest, first);
        first += 24;
        dest += 24;
    }
    return dest;
}
