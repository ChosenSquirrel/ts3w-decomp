// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned long long __thiscall sub_00ED7160(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x54);
    *(unsigned*)(*(const unsigned*)(self + 0x54)) = *(const unsigned*)a1;
    return ((unsigned long long)(*(const unsigned*)a1) << 32) | (unsigned)val;
}
