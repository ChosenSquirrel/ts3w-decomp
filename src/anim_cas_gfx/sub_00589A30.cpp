// compiler: msvc8
extern "C" void sub_004F62C0();

extern "C" char* __cdecl sub_00589A30(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_004F62C0);
    while (last != first) {
        last -= 32;
        dest -= 32;
        copy(dest, last);
    }
    return dest;
}
