extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_007D7690(unsigned a1, unsigned a2) {
    *(unsigned*)a2 = (a1 >> 0x1Bu) + 1;
    return (a1 >> 0x1Bu) + 1;
}
