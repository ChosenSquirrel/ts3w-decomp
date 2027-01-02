// compiler: msvc8
extern "C" char* __cdecl sub_005F23F0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 16;
        dest -= 16;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(last + 12);
    }
    return dest;
}
