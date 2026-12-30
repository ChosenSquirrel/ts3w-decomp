extern "C" unsigned __cdecl sub_00F5BD50(unsigned a1) {
    *(unsigned*)a1 = 0;
    *(unsigned*)((char*)a1 + 4) = 0;
    *(unsigned*)((char*)a1 + 8) = 0x67452301u;
    *(unsigned*)((char*)a1 + 0xC) = 0xEFCDAB89u;
    *(unsigned*)((char*)a1 + 0x10) = 0x98BADCFEu;
    *(unsigned*)((char*)a1 + 0x14) = 0x10325476u;
    return a1;
}
