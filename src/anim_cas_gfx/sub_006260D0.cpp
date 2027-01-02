// compiler: msvc8
extern "C" char* __cdecl sub_006260D0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 28;
        dest -= 28;
        *(float*)(dest) = *(const float*)(last);
        *(float*)(dest + 4) = *(const float*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(unsigned*)(dest + 12) = *(const unsigned*)(last + 12);
        *(unsigned*)(dest + 16) = *(const unsigned*)(last + 16);
        *(unsigned*)(dest + 20) = *(const unsigned*)(last + 20);
        *(float*)(dest + 24) = *(const float*)(last + 24);
    }
    return dest;
}
