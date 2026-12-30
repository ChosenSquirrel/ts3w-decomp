// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00A8A820(void*);
extern "C" void __thiscall sub_00A9FA50(void*);

extern "C" void __thiscall sub_00AA0650(char* self) {
    if ((*(const unsigned*)(self + 0x100)) != 0) {
        sub_00A8A820((void*)(*(const unsigned*)(self + 0x100)));
    }
    if ((*(const unsigned char*)(self + 0x90)) == 0) return;
    sub_00A9FA50(self);
}
