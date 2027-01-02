// compiler: msvc8
extern "C" char* __cdecl sub_00C60180(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned*)(dest + 4) = *(const unsigned*)(first + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(first + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(first + 12);
        first += 16;
        dest += 16;
    }
    return dest;
}
