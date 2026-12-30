// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_0072C600(char* p) {
    *(unsigned int*)p = 0xFE2594;
    *(unsigned int*)(p + 0x4) = 0;
    return p;
}
