// compiler: msvc8
extern "C" void sub_005FC7A0();

extern "C" char* __cdecl sub_005FC890(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005FC7A0);
    while (last != first) {
        last -= 96;
        dest -= 96;
        copy(dest, last);
    }
    return dest;
}
