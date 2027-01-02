// compiler: msvc8
extern "C" void __cdecl sub_00A8CF90(char* first, char* last, const char* value) {
    for (; first != last; first += 8) {
        *(unsigned*)(first) = *(const unsigned*)(value);
        *(unsigned*)(first + 4) = *(const unsigned*)(value + 4);
    }
}
