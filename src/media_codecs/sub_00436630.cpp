extern "C" unsigned __cdecl sub_00F7E8A6(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00436630(unsigned, volatile unsigned b, volatile unsigned c, volatile unsigned d) {
    return sub_00F7E8A6(b, c, d);
}
