// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_007D5D90(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)a1 = *(const unsigned*)(self + 0x54);
    *(unsigned*)a2 = *(const unsigned*)(self + 0x50);
    return *(const unsigned*)(self + 0x50);
}
