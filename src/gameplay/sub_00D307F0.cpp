// compiler: msvc8
extern "C" void sub_00A79720();

extern "C" char* __cdecl sub_00D307F0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00A79720);
    while (last != first) {
        last -= 28;
        dest -= 28;
        copy(dest, last);
        *(float*)(dest + 16) = *(const float*)(last + 16);
        *(float*)(dest + 20) = *(const float*)(last + 20);
        *(unsigned*)(dest + 24) = *(const unsigned*)(last + 24);
    }
    return dest;
}
