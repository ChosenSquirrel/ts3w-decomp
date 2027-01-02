// compiler: msvc8
extern "C" char* __cdecl sub_00AED320(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 6;
        dest -= 6;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned short*)(dest + 4) = *(const unsigned short*)(last + 4);
    }
    return dest;
}
