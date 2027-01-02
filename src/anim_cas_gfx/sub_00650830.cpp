// compiler: msvc8
extern "C" char* __cdecl sub_00650830(const char* first, const char* last, char* dest) {
    while (first != last) {
        *(unsigned*)(dest) = *(const unsigned*)(first);
        *(float*)(dest + 4) = *(const float*)(first + 4);
        *(float*)(dest + 8) = *(const float*)(first + 8);
        *(float*)(dest + 12) = *(const float*)(first + 12);
        dest[16] = first[16];
        first += 20;
        dest += 20;
    }
    return dest;
}
