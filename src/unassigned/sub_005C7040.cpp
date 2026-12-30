// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_005C6F30();
extern "C" void __cdecl sub_004E3F70(unsigned);
extern "C" void __thiscall sub_00731CF0(void*);

extern "C" void __thiscall sub_005C7040(char* self) {
    *(unsigned*)self = 0xFE32C0u;
    sub_005C6F30();
    unsigned res = *(const unsigned*)(self + 0x58);
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x58)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x58));
    }
    unsigned ptr = *(const unsigned*)(self + 0x48);
    if ((*(const unsigned*)(self + 0x48)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x48));
    }
    unsigned obj = *(const unsigned*)(self + 0x38);
    if ((*(const unsigned*)(self + 0x38)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x38));
    }
    if ((*(const unsigned*)(self + 0x28)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x28));
    }
    sub_00731CF0(self);
}
