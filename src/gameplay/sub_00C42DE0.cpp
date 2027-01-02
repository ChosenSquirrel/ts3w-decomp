// compiler: msvc8
extern "C" char* __cdecl sub_00C42DE0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 1;
        dest -= 1;
        dest[0] = last[0];
    }
    return dest;
}
