// compiler: msvc8
extern "C" char* __cdecl sub_007A37F0(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned*)(dest + 4) = *(const unsigned*)(first + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(first + 8);
        first += 12;
        dest += 12;
    }
    return dest;
}
