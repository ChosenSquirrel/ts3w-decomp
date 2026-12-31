// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" unsigned short __thiscall sub_009CA2F0(char* self, unsigned a1) {
    *(unsigned short*)(self + 0xEC) = (unsigned short)(*(const unsigned short*)&a1);
    return (unsigned short)(*(const unsigned short*)&a1);
}
