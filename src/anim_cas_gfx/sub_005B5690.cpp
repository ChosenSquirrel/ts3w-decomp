// compiler: msvc8
extern "C" char* __cdecl sub_005B5690(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        first += 4;
        dest += 4;
    }
    return dest;
}
