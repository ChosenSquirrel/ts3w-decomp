// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_00E82680(unsigned);

extern "C" unsigned __cdecl sub_00D89F00(unsigned a1) {
    unsigned res = 0;
    if ((*(const unsigned*)((char*)a1 + 0x20)) == 0) {
        unsigned val = sub_00E82680(a1);
        res = val;
        *(unsigned*)((char*)a1 + 0x20) = res;
    }
    return *(const volatile unsigned*)((char*)a1 + 0x20);
}
