extern "C" unsigned __cdecl sub_00F781A0(unsigned a1) {
    *(unsigned*)((char*)a1 + 0x48) = 0;
    *(unsigned*)((char*)a1 + 0x4C) = 0x67452301u;
    *(unsigned*)((char*)a1 + 0x50) = 0xEFCDAB89u;
    *(unsigned*)((char*)a1 + 0x54) = 0x98BADCFEu;
    *(unsigned*)((char*)a1 + 0x58) = 0x10325476u;
    return a1;
}
