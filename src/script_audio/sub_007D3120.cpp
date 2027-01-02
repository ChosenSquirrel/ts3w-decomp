// compiler: msvc8
extern "C" char* __cdecl sub_007D3120(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned*)(dest + 4) = *(const unsigned*)(first + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(first + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(first + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(first + 16);
        *(unsigned*)(dest + 20) = *(const unsigned*)(first + 20);
        *(unsigned*)(dest + 24) = *(const unsigned*)(first + 24);
        dest[28] = first[28];
        first += 32;
        dest += 32;
    }
    return dest;
}
