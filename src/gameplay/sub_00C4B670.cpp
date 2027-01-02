// compiler: msvc8
extern "C" void __cdecl sub_00C4B670(char* first, char* last, const char* value) {
    for (; first != last; first += 24) {
        *(unsigned*)(first) = *(const unsigned*)(value);
        *(unsigned*)(first + 4) = *(const unsigned*)(value + 4);
        *(unsigned*)(first + 8) = *(const unsigned*)(value + 8);
        *(unsigned*)(first + 12) = *(const unsigned*)(value + 12);
        *(unsigned*)(first + 16) = *(const unsigned*)(value + 16);
        *(unsigned*)(first + 20) = *(const unsigned*)(value + 20);
    }
}
