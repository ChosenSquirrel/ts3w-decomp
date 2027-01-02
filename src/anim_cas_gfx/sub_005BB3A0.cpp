// compiler: msvc8
extern "C" unsigned* __cdecl sub_005BB3A0(const char* first, const char* last, unsigned* dest) {
    while (first != last) {
        const unsigned* value = (const unsigned*)(first + 8);
        dest[0] = value[0];
        dest[1] = value[1];
        dest[2] = value[2];
        dest[3] = value[3];
        first = *(const char* const*)first;
        dest += 4;
    }
    return dest;
}
