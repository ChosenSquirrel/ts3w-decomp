extern "C" unsigned __cdecl sub_00E458E0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E9B8B0(volatile unsigned a, volatile unsigned b) {
    return sub_00E458E0(*(unsigned*)0x11F44E4, a, b, 0);
}
