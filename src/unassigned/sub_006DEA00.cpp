// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_006DEA00(char* p) {
    *(unsigned int*)p = 0xFE1A5C;
    *(unsigned int*)(p + 0x8) = 0;
    return p;
}
