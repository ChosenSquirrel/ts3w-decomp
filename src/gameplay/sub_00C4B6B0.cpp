// compiler: msvc8
extern "C" char* __cdecl sub_00C4B6B0(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned*)(dest + 4) = *(const unsigned*)(first + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(first + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(first + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(first + 16);
        *(unsigned*)(dest + 20) = *(const unsigned*)(first + 20);
        first += 24;
        dest += 24;
    }
    return dest;
}
