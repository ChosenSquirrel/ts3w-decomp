// compiler: msvc8
extern "C" char* __cdecl sub_00C377A0(const char* first, const char* last, char* dest) {
    while (last != first) {
        last -= 4;
        dest -= 4;
        dest[0] = last[0];
        dest[1] = last[1];
        dest[2] = last[2];
    }
    return dest;
}
