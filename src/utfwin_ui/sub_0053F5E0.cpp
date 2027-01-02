// compiler: msvc8
extern "C" char* __cdecl sub_0053F5E0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 24;
        dest -= 24;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
        *(unsigned*)(dest + 8) = *(const unsigned*)(last + 8);
        *(float*)(dest + 12) = *(const float*)(last + 12);
        *(float*)(dest + 16) = *(const float*)(last + 16);
        *(float*)(dest + 20) = *(const float*)(last + 20);
    }
    return dest;
}
