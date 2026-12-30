extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E83F90(unsigned a1, unsigned a2) {
    if (__builtin_expect(a2 > 0x2Cu, 0)) return 0;
    return a1 + (a2 + a2 * 2) * 4 + 0x64;
}
