extern "C" unsigned __cdecl sub_00E85DF0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E86290(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00E85DF0(a, b, c, 0);
}
