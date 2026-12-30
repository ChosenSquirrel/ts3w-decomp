extern "C" void __cdecl sub_00F0ED00(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F10550(unsigned a1) {
    unsigned val = *(const unsigned*)((char*)a1 + 0xA8);
    sub_00F0ED00(val, 0);
    *(unsigned*)((char*)a1 + 0xC) = 1;
    return 0;
}
