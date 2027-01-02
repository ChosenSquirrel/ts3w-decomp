// compiler: msvc8
extern "C" char* __cdecl sub_00CC9230(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 40;
        dest -= 40;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(last + 12);
        *(float*)(dest + 16) = *(const float*)(last + 16);
        *(float*)(dest + 20) = *(const float*)(last + 20);
        *(unsigned*)(dest + 24) = *(const unsigned*)(last + 24);
        *(unsigned*)(dest + 28) = *(const unsigned*)(last + 28);
        *(float*)(dest + 32) = *(const float*)(last + 32);
    }
    return dest;
}
