extern "C" void __cdecl sub_00E46B10(unsigned, unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00E45BE0(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E8DF90(unsigned a1) {
    unsigned res = 0;
    unsigned val = 0;
    if (a1 == 0) {
        sub_00E46B10(0x108E2F4u, 0x10EA960u, 0x2830u, 0x10B62D0u);
    }
    unsigned ptr = *(const unsigned*)((char*)a1 + 8);
    if (ptr != 0) {
        sub_00E45BE0(ptr, 0xE8DF70u, 0);
    }
    *(unsigned*)((char*)a1 + 8) = 0;
}
