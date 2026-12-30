extern "C" unsigned __cdecl sub_00E679C0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E67B60(volatile unsigned a, volatile unsigned b) {
    return sub_00E679C0(a, b, 0, 0);
}
