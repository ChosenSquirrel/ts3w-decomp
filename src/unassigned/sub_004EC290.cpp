// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_004EC290(char* p) {
    *(unsigned short*)p = 0;
    return p;
}
