// compiler: msvc8
extern "C" void sub_00810DF0();

extern "C" char* __cdecl sub_006B6210(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00810DF0);
    while (last != first) {
        last -= 36;
        dest -= 36;
        copy(dest, last);
        copy(dest + 16, last + 16);
        *(unsigned*)(dest + 32) = *(const unsigned*)(last + 32);
    }
    return dest;
}
