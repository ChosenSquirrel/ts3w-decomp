extern "C" unsigned __cdecl sub_00E6BAE0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E6E5E0(volatile unsigned a, volatile unsigned b) {
    return sub_00E6BAE0(a, 0, b);
}
