// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00C0FD60();

extern "C" void __thiscall sub_007DD9B0(char* self) {
    if ((*(const unsigned char*)(self + 0x10)) == 0) return;
    if ((*(const unsigned*)(self + 0x14)) != (*(const unsigned*)(self + 0x18))) {
        *(unsigned short*)(*(const unsigned*)(self + 0x14)) = 0;
        *(unsigned*)(self + 0x18) = *(const unsigned*)(self + 0x14);
    }
    *(unsigned*)0x011D8AC8u = 0;
    sub_00C0FD60();
    *(unsigned char*)(self + 0x10) = 0;
}
