extern "C" unsigned __cdecl sub_00E9ED90(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E9EED0(volatile unsigned a, volatile unsigned b) {
    return sub_00E9ED90(a, b, 0);
}
