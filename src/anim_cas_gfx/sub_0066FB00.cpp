// compiler: msvc8
extern "C" void sub_0066F640();

extern "C" char* __cdecl sub_0066FB00(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_0066F640);
    while (last != first) {
        last -= 28;
        dest -= 28;
        copy(dest, last);
    }
    return dest;
}
