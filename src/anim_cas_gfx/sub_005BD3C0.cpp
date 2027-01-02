// compiler: msvc8
extern "C" void sub_006D3AB0();

extern "C" char* __cdecl sub_005BD3C0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_006D3AB0);
    while (last != first) {
        last -= 28;
        dest -= 28;
        copy(dest, last);
        *(unsigned*)(dest + 16) = *(const unsigned*)(last + 16);
        *(unsigned*)(dest + 20) = *(const unsigned*)(last + 20);
        *(unsigned*)(dest + 24) = *(const unsigned*)(last + 24);
    }
    return dest;
}
