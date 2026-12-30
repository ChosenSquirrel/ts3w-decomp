// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned char* __thiscall sub_00AF7EC0(unsigned char* p) {
    *(unsigned*)p <<= 1;
    return p;
}
