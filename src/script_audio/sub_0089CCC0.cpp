// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" unsigned __thiscall sub_0089CCC0(char* self) {
    if ((*(const unsigned*)(self + 4)) == 0) {
        *(unsigned*)(self + 0xC) = *(const unsigned*)(self + 8);
        unsigned val = *(const unsigned*)(self + 8);
        *(unsigned char*)(self + 0x44) = 0;
        return val;
    }
    sub_004E3F70(*(const unsigned*)(self + 4));
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 0xC) = *(const unsigned*)(self + 8);
    unsigned res = *(const unsigned*)(self + 8);
    *(unsigned char*)(self + 0x44) = 0;
    return res;
}
