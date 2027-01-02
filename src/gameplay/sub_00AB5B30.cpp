// compiler: msvc8
extern "C" void __cdecl sub_00AB5B30(char* first, char* last, const char* value) {
    for (; first != last; first += 16) {
        *(unsigned*)(first) = *(const unsigned*)(value);
        *(unsigned*)(first + 4) = *(const unsigned*)(value + 4);
        *(unsigned*)(first + 8) = *(const unsigned*)(value + 8);
        *(unsigned*)(first + 12) = *(const unsigned*)(value + 12);
    }
}
