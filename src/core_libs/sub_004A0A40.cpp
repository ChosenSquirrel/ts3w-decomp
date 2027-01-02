// compiler: msvc8
extern "C" char* __cdecl sub_004A0A40(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 20;
        dest -= 20;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(last + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(last + 16);
    }
    return dest;
}
