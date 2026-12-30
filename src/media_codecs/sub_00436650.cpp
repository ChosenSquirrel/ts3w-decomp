extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00436650(unsigned, volatile unsigned b, volatile unsigned c, volatile unsigned d) {
    return sub_00F7E8B8(b, c, d);
}
