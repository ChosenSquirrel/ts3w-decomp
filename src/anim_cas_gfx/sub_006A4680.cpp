// compiler: msvc8
extern "C" char* __cdecl sub_006A4680(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned*)(dest + 4) = *(const unsigned*)(first + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(first + 8);
        *(unsigned short*)(dest + 12) = *(const unsigned short*)(first + 12);
        first += 14;
        dest += 14;
    }
    return dest;
}
