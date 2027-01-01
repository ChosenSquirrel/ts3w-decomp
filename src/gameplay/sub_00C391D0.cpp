// compiler: msvc8
extern "C" void __cdecl sub_00C391D0(char* first, char* last, const char* value) {
    for (; first != last; first += 4) {
        first[0] = value[0];
        first[1] = value[1];
        first[2] = value[2];
    }
}
