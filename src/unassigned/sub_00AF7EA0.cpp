// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_00AF7EA0(char* p) {
    *(unsigned int*)p = 0x1;
    return p;
}
