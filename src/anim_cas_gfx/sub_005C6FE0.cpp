// compiler: msvc8
extern "C" char* __cdecl sub_005C6FE0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 12;
        dest -= 12;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
    }
    return dest;
}
