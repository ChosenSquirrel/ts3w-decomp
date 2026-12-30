// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_007B6A20(char* p) {
    *(unsigned char*)(p + 0x30) = 0;
    return p;
}
