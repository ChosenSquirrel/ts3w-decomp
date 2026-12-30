extern "C" void __cdecl sub_00F0ED00(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F10630(unsigned a1) {
    unsigned val = *(const unsigned*)((char*)a1 + 0xB4);
    sub_00F0ED00(val, 0);
    *(unsigned*)((char*)a1 + 8) = 1;
    return 0;
}
