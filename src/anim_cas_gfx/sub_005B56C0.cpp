// compiler: msvc8
extern "C" char* __cdecl sub_005B56C0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 4;
        dest -= 4;
        *(unsigned*)(dest) = *(const unsigned*)(last);
    }
    return dest;
}
