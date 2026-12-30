extern "C" unsigned __cdecl sub_00F4C770(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00F4C940(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00F4C770(a, b, c, 0);
}
