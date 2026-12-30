extern "C" void __cdecl sub_00E46B10(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((minsize))
unsigned __cdecl sub_00E6B690(unsigned a1) {
    unsigned res = 0;
    if ((*(const unsigned char*)((char*)a1 + 0x10)) == 0) {
        sub_00E46B10(0x108E2F4u, 0x1091DF0u, 0x12E9u, 0x109210Cu);
    }
    unsigned val = *(const unsigned*)((char*)a1 + 0x5C);
    return val;
}
