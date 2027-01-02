// compiler: msvc8
extern "C" void sub_005E8250();

extern "C" char* __cdecl sub_005E8350(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005E8250);
    while (last != first) {
        last -= 104;
        dest -= 104;
        copy(dest, last);
    }
    return dest;
}
