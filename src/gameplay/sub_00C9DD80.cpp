extern "C" unsigned __cdecl sub_00C9D450(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00C9DD80(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00C9D450(a, 0, b, c);
}
