// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" unsigned short __thiscall sub_00C6DE70(char* self) {
    return (unsigned short)(*(const unsigned short*)(self + 0x78));
}
