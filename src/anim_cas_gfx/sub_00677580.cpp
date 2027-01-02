// compiler: msvc8
extern "C" void __cdecl sub_00677580(char* first, char* last, const char* value) {
    for (; first != last; first += 16) {
        *(float*)(first) = *(const float*)(value);
        *(float*)(first + 4) = *(const float*)(value + 4);
        *(double*)(first + 8) = *(const double*)(value + 8);
    }
}
