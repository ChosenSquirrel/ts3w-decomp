extern "C" unsigned __cdecl sub_00E6F840(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E6F910(volatile unsigned a, volatile unsigned b) {
    return sub_00E6F840(a, b, 0);
}
