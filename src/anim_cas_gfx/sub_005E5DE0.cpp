// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __thiscall sub_005E5DE0(char* self) {
    unsigned res = *(const unsigned*)(self + 0x90);
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x90)) != 0) {
        if ((*(const unsigned*)(self + 0x90)) != (*(const unsigned*)(self + 0xA0))) {
            sub_004E3F70(*(const unsigned*)(self + 0x90));
        }
    }
    if ((*(const unsigned*)self) != 0) {
        if ((*(const unsigned*)self) == (*(const unsigned*)(self + 0x10))) return;
        sub_004E3F70(*(const unsigned*)self);
    }
}
