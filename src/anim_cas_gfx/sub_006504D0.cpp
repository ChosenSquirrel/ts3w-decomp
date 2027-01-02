// compiler: msvc8
extern "C" char* __cdecl sub_006504D0(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(float*)(dest + 4) = *(const float*)(first + 4);
        *(float*)(dest + 8) = *(const float*)(first + 8);
        *(float*)(dest + 12) = *(const float*)(first + 12);
        *(float*)(dest + 16) = *(const float*)(first + 16);
        *(float*)(dest + 20) = *(const float*)(first + 20);
        dest[24] = first[24];
        dest[25] = first[25];
        dest[26] = first[26];
        first += 28;
        dest += 28;
    }
    return dest;
}
