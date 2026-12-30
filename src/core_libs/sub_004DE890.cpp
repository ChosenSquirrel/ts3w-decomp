// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned char __thiscall sub_004DE890(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)(self + 4) = a1;
    *(unsigned*)(self + 0x10) = a2;
    *(unsigned*)(self + 0xC) = a2;
    *(unsigned*)(self + 0x14) = 0;
    return (unsigned char)1;
}
