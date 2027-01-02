// compiler: msvc8
extern "C" void sub_00A6BB80();

extern "C" char* __cdecl sub_00A6BC50(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A6BB80);
    while (last != first) {
        last -= 16;
        dest -= 16;
        copy(dest, last);
    }
    return dest;
}
