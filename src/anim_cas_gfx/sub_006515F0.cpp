// compiler: msvc8
extern "C" char* __cdecl sub_006515F0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 32;
        dest -= 32;
        *(float*)(dest) = *(const float*)(last);
        *(float*)(dest + 4) = *(const float*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(last + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(last + 16);
        *(float*)(dest + 20) = *(const float*)(last + 20);
        *(float*)(dest + 24) = *(const float*)(last + 24);
        *(unsigned*)(dest + 28) = *(const unsigned*)(last + 28);
    }
    return dest;
}
