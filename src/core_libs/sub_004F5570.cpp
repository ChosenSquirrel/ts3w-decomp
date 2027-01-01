// compiler: msvc8
extern "C" unsigned __cdecl sub_004FF040(double, unsigned, unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_004F5570(double value, unsigned a, unsigned b, unsigned c, unsigned d) {
    return sub_004FF040(value, a, b, c, d);
}
