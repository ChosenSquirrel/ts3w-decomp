// compiler: msvc8
extern "C" void __cdecl sub_008ED8F0(char* first, char* last, const char* value) {
    for (; first != last; first += 12) {
        *(unsigned*)(first) = *(const unsigned*)(value);
        *(unsigned*)(first + 4) = *(const unsigned*)(value + 4);
        *(unsigned*)(first + 8) = *(const unsigned*)(value + 8);
    }
}
