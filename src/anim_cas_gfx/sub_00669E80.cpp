// compiler: msvc8
extern "C" void sub_0061B7C0();

extern "C" char* __cdecl sub_00669E80(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0061B7C0);
    while (last != first) {
        last -= 36;
        dest -= 36;
        copy(dest, last);
    }
    return dest;
}
