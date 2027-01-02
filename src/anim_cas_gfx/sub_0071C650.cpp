// compiler: msvc8
extern "C" void sub_0071B550();

extern "C" char* __cdecl sub_0071C650(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0071B550);
    while (last != first) {
        last -= 120;
        dest -= 120;
        copy(dest, last);
    }
    return dest;
}
