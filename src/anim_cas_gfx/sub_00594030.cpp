extern "C" void __cdecl sub_00594030(unsigned index, volatile unsigned a, volatile unsigned b) {
    unsigned x = a;
    unsigned y = b;
    ((unsigned*)0x11CDD30)[2 * index] = x;
    ((unsigned*)0x11CDD30)[2 * index + 1] = y;
}
