// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00C3D990();
extern "C" void __thiscall sub_00C3A5B0(void*);
extern "C" void __thiscall sub_00C3A7B0(void*);

extern "C" void __thiscall sub_00C3DA50(char* self) {
    if ((*(const unsigned char*)(self + 0x3B8)) != 0) {
        sub_00C3D990();
    }
    unsigned val = 0;
    if ((*(const unsigned char*)(self + 0x3B9)) != 0) {
        sub_00C3A5B0(self);
        *(unsigned char*)(self + 0x3B9) = 0;
    }
    if ((*(const unsigned char*)(self + 0x3BA)) == 0) return;
    sub_00C3A7B0(self);
    *(unsigned char*)(self + 0x3BA) = 0;
}
