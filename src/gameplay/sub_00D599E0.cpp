// compiler: msvc8
extern "C" void sub_00D59060();

extern "C" char* __cdecl sub_00D599E0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00D59060);
    while (last != first) {
        last -= 424;
        dest -= 424;
        copy(dest, last);
    }
    return dest;
}
