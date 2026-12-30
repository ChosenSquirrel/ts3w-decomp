extern "C" unsigned char __cdecl sub_00A66060(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) bool __cdecl sub_00CB4690(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return !sub_00A66060(a, b, c);
}
