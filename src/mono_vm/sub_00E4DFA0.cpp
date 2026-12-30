extern "C" unsigned __cdecl sub_00E4DEB0(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E4DFA0(volatile unsigned a, volatile unsigned b) {
    return sub_00E4DEB0(a, b, 0, 0, 0, 0, 0);
}
