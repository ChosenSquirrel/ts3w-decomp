// compiler: msvc8
extern "C" char* __cdecl sub_0058F870(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(unsigned*)(dest + 4) = *(const unsigned*)(first + 4);
        first += 8;
        dest += 8;
    }
    return dest;
}
