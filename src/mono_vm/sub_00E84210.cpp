extern "C" unsigned __cdecl sub_00E84140(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E84210(volatile unsigned a, volatile unsigned b) {
    return sub_00E84140(a, b, 0);
}
