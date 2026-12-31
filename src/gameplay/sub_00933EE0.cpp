// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" unsigned short __thiscall sub_00933EE0(char* self, unsigned a1) {
    *(unsigned short*)(self + 6) = (unsigned short)(*(const unsigned short*)&a1);
    return (unsigned short)(*(const unsigned short*)&a1);
}
