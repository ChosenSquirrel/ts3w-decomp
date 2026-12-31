// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" unsigned __thiscall sub_00AF82E0(char* self) {
    unsigned val = 1 << ((unsigned char)(*(const unsigned char*)(self + 6)));
    return val;
}
