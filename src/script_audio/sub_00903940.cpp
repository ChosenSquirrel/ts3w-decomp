// compiler: msvc8
extern "C" void __cdecl sub_00903940(char* first, char* last, const char* value) {
    for (; first != last; first += 12) {
        *(float*)(first) = *(const float*)(value);
        *(float*)(first + 4) = *(const float*)(value + 4);
        *(float*)(first + 8) = *(const float*)(value + 8);
    }
}
