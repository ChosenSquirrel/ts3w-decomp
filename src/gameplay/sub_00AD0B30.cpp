extern "C" unsigned __cdecl sub_00AD06B0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00AD0B30(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00AD06B0(a, b, c, 0);
}
