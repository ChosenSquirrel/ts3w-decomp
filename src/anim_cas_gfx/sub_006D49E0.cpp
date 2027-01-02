// compiler: msvc8
extern "C" void sub_006D44A0();

extern "C" char* __cdecl sub_006D49E0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_006D44A0);
    while (last != first) {
        last -= 24;
        dest -= 24;
        copy(dest, last);
        *(float*)(dest + 16) = *(const float*)(last + 16);
        *(float*)(dest + 20) = *(const float*)(last + 20);
    }
    return dest;
}
