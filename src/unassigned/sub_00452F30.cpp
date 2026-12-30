// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_00452F30(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)(self + 0x10) = 0x400u;
    return (unsigned)self;
}
