extern "C" unsigned __cdecl sub_00EBC060(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00EBC140(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00EBC060(a, b, c, 0);
}
