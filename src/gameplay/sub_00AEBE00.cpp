// compiler: msvc8
extern "C" void __cdecl sub_00AEBE00(char* first, char* last, const char* value) {
    for (; first != last; first += 6) {
        *(unsigned*)(first) = *(const unsigned*)(value);
        *(unsigned short*)(first + 4) = *(const unsigned short*)(value + 4);
    }
}
