// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_0060E6A0(char* self, unsigned a1, unsigned a2, unsigned a3) {
    *(unsigned*)a1 = *(const unsigned*)(self + 0x2C);
    *(unsigned*)a2 = *(const unsigned*)(self + 0x30);
    *(unsigned*)a3 = *(const unsigned*)(self + 0x34);
    return *(const unsigned*)(self + 0x34);
}
