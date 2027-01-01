// compiler: msvc8
extern "C" void __cdecl sub_00625CC0(float* first, float* last, const float* value) {
    for (; first != last; first += 2) {
        first[0] = value[0];
        first[1] = value[1];
    }
}
