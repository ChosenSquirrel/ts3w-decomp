extern "C" unsigned __cdecl sub_00E68EC0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E69180(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00E68EC0(a, b, c, 0);
}
