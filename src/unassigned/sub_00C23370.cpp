// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00C23270();
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __thiscall sub_00C23370(char* self) {
    *(unsigned*)self = 0x1076334u;
    sub_00C23270();
    unsigned res = *(const unsigned*)(self + 0x78);
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x78)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x78));
    }
    unsigned ptr = *(const unsigned*)(self + 0x5C);
    if ((*(const unsigned*)(self + 0x5C)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x5C));
    }
    unsigned obj = *(const unsigned*)(self + 0x3C);
    if ((*(const unsigned*)(self + 0x3C)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x3C));
    }
    unsigned tmp = *(const unsigned*)(self + 0x2C);
    if ((*(const unsigned*)(self + 0x2C)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x2C));
    }
    if ((*(const unsigned*)(self + 0x1C)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x1C));
    }
    *(unsigned*)self = 0x107396Cu;
}
