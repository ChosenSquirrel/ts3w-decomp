// compiler: msvc8
extern "C" void sub_008CB7E0();

extern "C" char* __cdecl sub_008CB910(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_008CB7E0);
    while (last != first) {
        last -= 96;
        dest -= 96;
        copy(dest, last);
    }
    return dest;
}
