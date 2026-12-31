// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" __attribute__((target("tune=slm")))
unsigned short __thiscall sub_00AF7FB0(char* self) {
    unsigned val = *(const unsigned char*)(self + 2);
    *(unsigned short*)(self + 6) = (unsigned short)(*(const unsigned short*)self);
    unsigned res = *(const unsigned short*)self;
    *(unsigned char*)(self + 8) = (unsigned char)val;
    return (unsigned short)res;
}
