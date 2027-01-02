// compiler: msvc8
extern "C" void sub_0089DEB0();

extern "C" char* __cdecl sub_0089DF70(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0089DEB0);
    while (last != first) {
        last -= 16;
        dest -= 16;
        copy(dest, last);
    }
    return dest;
}
