// compiler: msvc8
extern "C" void sub_00987C20();

extern "C" char* __cdecl sub_00988810(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00987C20);
    while (last != first) {
        last -= 152;
        dest -= 152;
        copy(dest, last);
    }
    return dest;
}
