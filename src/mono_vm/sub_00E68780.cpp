extern "C" unsigned __cdecl sub_00E68590(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E68780(volatile unsigned a, volatile unsigned b) {
    return sub_00E68590(a, b, 0);
}
