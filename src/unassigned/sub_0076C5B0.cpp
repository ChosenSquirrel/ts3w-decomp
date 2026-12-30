// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0076C5B0(char* p) {
    *(unsigned int*)p = 0;
    *(unsigned char*)(p + 0x4) = 0;
    return p;
}
