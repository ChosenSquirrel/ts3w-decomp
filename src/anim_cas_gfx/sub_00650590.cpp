// compiler: msvc8
extern "C" char* __cdecl sub_00650590(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 20;
        dest -= 20;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(float*)(dest + 4) = *(const float*)(last + 4);
        *(float*)(dest + 8) = *(const float*)(last + 8);
        *(float*)(dest + 12) = *(const float*)(last + 12);
        dest[16] = last[16];
    }
    return dest;
}
