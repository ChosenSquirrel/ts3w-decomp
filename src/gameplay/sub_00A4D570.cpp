// compiler: msvc8
extern "C" void sub_00A4C0C0();
extern "C" void sub_00A4D400();

extern "C" char* __cdecl sub_00A4D570(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A4C0C0);
    const Copy copyField = reinterpret_cast<Copy>(&sub_00A4D400);
    while (last != first) {
        last -= 32;
        dest -= 32;
        copy(dest, last);
        copyField(dest + 16, last + 16);
    }
    return dest;
}
