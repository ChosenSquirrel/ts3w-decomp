// compiler: msvc8
extern "C" void sub_00B64510();

extern "C" char* __cdecl sub_00B64590(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00B64510);
    while (last != first) {
        last -= 96;
        dest -= 96;
        copy(dest, last);
    }
    return dest;
}
