// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmax /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_009A76B0(unsigned a1, unsigned a2, unsigned a3) {
    *(unsigned*)a1 = *(const unsigned*)a2;
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)((char*)a2 + 4);
    unsigned val = *(const unsigned*)((char*)a2 + 0xC);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)((char*)a2 + 8);
    *(unsigned*)((char*)a1 + 0xC) = val;
    *(unsigned*)((char*)a1 + 0x10) = *(const unsigned*)a3;
    *(unsigned*)((char*)a1 + 0x14) = *(const unsigned*)((char*)a3 + 4);
    unsigned res = *(const unsigned*)((char*)a3 + 0xC);
    *(unsigned*)((char*)a1 + 0x18) = *(const unsigned*)((char*)a3 + 8);
    *(unsigned*)((char*)a1 + 0x1C) = res;
    return a1;
}
