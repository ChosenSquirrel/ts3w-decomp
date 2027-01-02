// compiler: msvc8
extern "C" char* __cdecl sub_00AED2F0(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned short*)(dest + 4) = *(const unsigned short*)(first + 4);
        first += 6;
        dest += 6;
    }
    return dest;
}
