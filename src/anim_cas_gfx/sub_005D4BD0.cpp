// compiler: msvc8
extern "C" void sub_005D4690();

extern "C" char* __cdecl sub_005D4BD0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005D4690);
    while (last != first) {
        last -= 208;
        dest -= 208;
        copy(dest, last);
    }
    return dest;
}
