// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-sink-common=false /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __thiscall sub_00CFB1B0(char* self) {
    if ((*(const unsigned char*)(self + 0x2F7)) == 0) return *(const volatile unsigned*)(self + 0x5C);
    return *(const volatile unsigned*)(self + 0x60);
}
