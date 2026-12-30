extern "C" unsigned __cdecl sub_00E4D5F0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E4D9F0(volatile unsigned a, volatile unsigned b) {
    return sub_00E4D5F0(a, b, 0);
}
