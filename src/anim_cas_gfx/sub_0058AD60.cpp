extern "C" unsigned __cdecl sub_0058AAD0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_0058AD60(volatile unsigned a, volatile unsigned b) {
    return sub_0058AAD0(*(unsigned*)0x114FAB0, a, b);
}
