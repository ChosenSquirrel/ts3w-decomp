extern "C" unsigned __cdecl sub_00E46A20(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00E9B740(unsigned a1) {
    unsigned val = (*(const unsigned short*)((char*)a1 + 4)) * 4 + 0x10;
    return sub_00E46A20(a1, (*(const unsigned short*)((char*)a1 + 4)) * 4 + 0x10);
}
