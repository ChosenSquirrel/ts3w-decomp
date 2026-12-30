// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __thiscall sub_009D1C60(char* self) {
    unsigned res = *(const unsigned*)(self + 0x5C);
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x5C)) != 0) {
        if ((*(const unsigned*)(self + 0x5C)) != (*(const unsigned*)(self + 0x6C))) {
            sub_004E3F70(*(const unsigned*)(self + 0x5C));
        }
    }
    if ((*(const unsigned*)(self + 0x34)) != 0) {
        if ((*(const unsigned*)(self + 0x34)) == (*(const unsigned*)(self + 0x44))) return;
        sub_004E3F70(*(const unsigned*)(self + 0x34));
    }
}
