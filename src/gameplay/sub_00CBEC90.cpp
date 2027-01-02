// compiler: msvc8
extern "C" char* __cdecl sub_00CBEC90(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 28;
        dest -= 28;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(last + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(last + 16);
        *(unsigned*)(dest + 20) = *(const unsigned*)(last + 20);
        dest[24] = last[24];
        dest[25] = last[25];
    }
    return dest;
}
