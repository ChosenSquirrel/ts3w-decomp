extern "C" unsigned __cdecl sub_004330D0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_004331D0(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_004330D0(a, 15, b, c);
}
