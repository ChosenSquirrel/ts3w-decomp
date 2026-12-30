// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_007D99C0(char* self, unsigned a1) {
    *(unsigned*)self = 0xFFFFFFFFu;
    return (unsigned)self;
}
