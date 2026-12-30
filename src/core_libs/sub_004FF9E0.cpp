extern "C" unsigned __cdecl sub_004FF740(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_004FF9E0(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_004FF740(a, b, c, 1);
}
