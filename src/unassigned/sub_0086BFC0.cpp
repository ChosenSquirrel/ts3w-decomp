// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0086BFC0(char* p) {
    *(unsigned int*)(p + 0x4) = 0;
    *(unsigned int*)p = 0x10295E8;
    return p;
}
