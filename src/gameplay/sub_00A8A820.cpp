// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00A88250();
extern "C" void __thiscall sub_00A89F80(void*);
extern "C" void __thiscall sub_00A89580(void*);
extern "C" void __thiscall sub_006FAC70(void*);

extern "C" void __thiscall sub_00A8A820(char* self) {
    if ((*(const unsigned*)(self + 0x238)) != 0) {
        if ((*(const unsigned char*)(self + 0x314)) != 0) {
            *(unsigned char*)(self + 0x260) = 1;
            *(unsigned char*)(self + 0x314) = 0;
        }
    }
    if ((*(const unsigned*)(self + 0x230)) == 0) {
        if ((*(const unsigned char*)(self + 0x234)) != 0) {
            sub_00A88250();
        }
    }
    if ((*(const unsigned char*)(self + 0x260)) == 0) return;
    sub_00A89F80(self);
    sub_00A89580(self);
    sub_006FAC70(self);
    *(unsigned char*)(self + 0x260) = 0;
}
