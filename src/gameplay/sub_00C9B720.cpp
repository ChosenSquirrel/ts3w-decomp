// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00C9B720(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)a1 = *(const unsigned*)(self + 0xC4);
    *(unsigned*)a2 = *(const unsigned*)(self + 0xC8);
    return *(const unsigned*)(self + 0xC8);
}
