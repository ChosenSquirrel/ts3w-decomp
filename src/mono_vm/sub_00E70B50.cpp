extern "C" unsigned __cdecl sub_00E706A0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E70B50(volatile unsigned a, volatile unsigned b) {
    return sub_00E706A0(a, b, 0);
}
