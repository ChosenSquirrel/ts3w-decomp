extern "C" unsigned __cdecl sub_00A15F40(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00A18400(unsigned a1) {
    unsigned res = sub_00A15F40(a1, 0x10584C4u);
    if (res == 0) {
        *(unsigned short*)((char*)a1 + 0x15510) = 7;
        return 0;
    }
    unsigned val = *(const unsigned*)((char*)a1 + 0x16164);
    return val;
}
