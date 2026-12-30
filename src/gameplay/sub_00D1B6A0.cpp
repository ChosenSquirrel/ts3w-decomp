// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00D1B5D0();

extern "C" unsigned __thiscall sub_00D1B6A0(char* self) {
    if ((*(const unsigned*)(self + 0x68)) == 0) return 0;
    sub_00D1B5D0();
    *(unsigned*)(self + 0x68) = 0;
    return 0;
}
