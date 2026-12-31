// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" unsigned __thiscall sub_00F0B5C0(char* self, unsigned a1) {
    *(unsigned short*)(self + 0x14) = (unsigned short)(*(const unsigned short*)a1);
    return a1;
}
