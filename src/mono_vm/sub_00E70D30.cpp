extern "C" unsigned __cdecl sub_00E70330(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E70D30(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00E70330(a, b, c, 0);
}
