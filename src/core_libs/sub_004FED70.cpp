extern "C" unsigned __cdecl sub_004FEA70(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_004FED70(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_004FEA70(a, b, c, 1);
}
