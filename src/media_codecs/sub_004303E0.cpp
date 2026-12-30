extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_004303E0(volatile unsigned a, volatile unsigned b) {
    return sub_00F7E8B8(a, 0, b);
}
