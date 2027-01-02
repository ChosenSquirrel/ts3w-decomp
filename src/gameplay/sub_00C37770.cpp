// compiler: msvc8
extern "C" char* __cdecl sub_00C37770(const char* first, const char* last, char* dest) {
    while (first != last) {
        dest[0] = first[0];
        dest[1] = first[1];
        dest[2] = first[2];
        first += 4;
        dest += 4;
    }
    return dest;
}
