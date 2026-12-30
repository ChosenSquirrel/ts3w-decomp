extern "C" void __cdecl sub_00E45D10(unsigned);

extern "C" void __cdecl sub_00E9DDB0(unsigned a1) {
    if (a1 != 0) {
        unsigned val = *(const unsigned*)((char*)a1 + 0xC);
        if (val != 0) {
            sub_00E45D10(val);
            *(unsigned*)((char*)a1 + 0xC) = 0;
        }
    }
}
