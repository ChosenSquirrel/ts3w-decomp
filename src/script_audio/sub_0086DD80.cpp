// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __thiscall sub_0086DD80(char* self) {
    unsigned res = *(const unsigned*)(self + 0x700);
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x700)) != 0) {
        if ((*(const unsigned*)(self + 0x700)) != (*(const unsigned*)(self + 0x710))) {
            sub_004E3F70(*(const unsigned*)(self + 0x700));
        }
    }
    unsigned ptr = *(const unsigned*)(self + 0x3A0);
    if ((*(const unsigned*)(self + 0x3A0)) != 0) {
        if ((*(const unsigned*)(self + 0x3A0)) != (*(const unsigned*)(self + 0x3B0))) {
            sub_004E3F70(*(const unsigned*)(self + 0x3A0));
        }
    }
    if ((*(const unsigned*)(self + 0x40)) == 0) return;
    if ((*(const unsigned*)(self + 0x40)) == (*(const unsigned*)(self + 0x50))) return;
    sub_004E3F70(*(const unsigned*)(self + 0x40));
}
