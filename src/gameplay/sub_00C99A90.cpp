// compiler: msvc8
extern "C" char* __cdecl sub_00C99A90(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned*)(dest + 4) = *(const unsigned*)(first + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(first + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(first + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(first + 16);
        first += 20;
        dest += 20;
    }
    return dest;
}
