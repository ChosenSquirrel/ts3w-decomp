// compiler: msvc8
extern "C" void sub_00B1F2D0();

extern "C" char* __cdecl sub_00D35B60(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00B1F2D0);
    while (last != first) {
        last -= 120;
        dest -= 120;
        copy(dest, last);
    }
    return dest;
}
