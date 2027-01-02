// compiler: msvc8
extern "C" char* __cdecl sub_006A46C0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 14;
        dest -= 14;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned short*)(dest + 12) = *(const unsigned short*)(last + 12);
    }
    return dest;
}
