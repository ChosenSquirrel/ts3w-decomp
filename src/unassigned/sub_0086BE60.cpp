// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0086BE60(char* p) {
    *(unsigned int*)(p + 0x4) = 0;
    *(unsigned int*)p = 0x10295A4;
    return p;
}
