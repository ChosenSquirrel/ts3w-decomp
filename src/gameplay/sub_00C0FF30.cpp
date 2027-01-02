// compiler: msvc8
extern "C" void sub_00C0FE70();

extern "C" char* __cdecl sub_00C0FF30(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C0FE70);
    while (last != first) {
        last -= 16;
        dest -= 16;
        copy(dest, last);
    }
    return dest;
}
