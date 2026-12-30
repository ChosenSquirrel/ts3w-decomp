extern "C" unsigned __cdecl sub_00F71940(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00F73150(volatile unsigned a, volatile unsigned b) {
    return sub_00F71940(a, b, 0);
}
