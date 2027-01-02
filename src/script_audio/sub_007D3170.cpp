// compiler: msvc8
extern "C" char* __cdecl sub_007D3170(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 32;
        dest -= 32;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(last + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(last + 16);
        *(unsigned*)(dest + 20) = *(const unsigned*)(last + 20);
        *(unsigned*)(dest + 24) = *(const unsigned*)(last + 24);
        dest[28] = last[28];
    }
    return dest;
}
