// compiler: msvc8
extern "C" char* __cdecl sub_00C98500(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 8;
        dest -= 8;
        *(unsigned*)(dest) = *(const unsigned*)(last);
        *(unsigned*)(dest + 4) = *(const unsigned*)(last + 4);
    }
    return dest;
}
