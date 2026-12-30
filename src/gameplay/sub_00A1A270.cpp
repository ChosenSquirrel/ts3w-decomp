extern "C" unsigned __cdecl sub_00A19ED0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00A1A270(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00A19ED0(a, 0x7d0, b, c);
}
