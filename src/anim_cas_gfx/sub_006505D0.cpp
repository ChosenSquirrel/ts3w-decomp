// compiler: msvc8
extern "C" char* __cdecl sub_006505D0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 28;
        dest -= 28;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(float*)(dest + 4) = *(const float*)(last + 4);
        *(float*)(dest + 8) = *(const float*)(last + 8);
        *(float*)(dest + 12) = *(const float*)(last + 12);
        *(float*)(dest + 16) = *(const float*)(last + 16);
        *(float*)(dest + 20) = *(const float*)(last + 20);
        dest[24] = last[24];
        dest[25] = last[25];
        dest[26] = last[26];
    }
    return dest;
}
