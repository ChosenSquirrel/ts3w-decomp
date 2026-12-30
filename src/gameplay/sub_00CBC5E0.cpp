extern "C" unsigned char __cdecl sub_00A66110(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) bool __cdecl sub_00CBC5E0(volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return !sub_00A66110(a, b, c);
}
