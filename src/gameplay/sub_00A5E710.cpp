// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00A5E690();
extern "C" void __thiscall sub_00A5CF40(void*);

extern "C" void __thiscall sub_00A5E710(char* self) {
    if ((*(const unsigned char*)(self + 0x2D0)) != 0) {
        sub_00A5E690();
    }
    if ((*(const unsigned char*)(self + 0x2D1)) == 0) return;
    sub_00A5CF40(self);
    *(unsigned char*)(self + 0x2D1) = 0;
}
