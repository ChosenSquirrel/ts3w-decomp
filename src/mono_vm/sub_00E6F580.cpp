extern "C" void __cdecl sub_00E6EE20(unsigned);

extern "C" unsigned __cdecl sub_00E6F580(unsigned a1) {
    unsigned res = 0;
    if (((*(const unsigned char*)((char*)a1 + 0x14)) & 4) == 0) {
        sub_00E6EE20(a1);
    }
    unsigned val = *(const unsigned*)((char*)a1 + 0x54);
    return val;
}
