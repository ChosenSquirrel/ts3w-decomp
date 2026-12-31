// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned char __cdecl sub_007EAEA0();

extern "C" unsigned char __thiscall sub_005450F0(char* self) {
    unsigned res = 0;
    if ((*(const unsigned char*)(self + 0x254)) == 0) {
        unsigned char val = sub_007EAEA0();
        res = val;
        if (((unsigned char)res) == 0) return (unsigned char)(*(const volatile unsigned char*)(self + 0x254));
        *(unsigned char*)(self + 0x254) = 1;
    }
    return (unsigned char)(*(const volatile unsigned char*)(self + 0x254));
}
