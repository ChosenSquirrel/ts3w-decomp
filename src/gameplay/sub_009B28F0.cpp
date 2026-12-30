// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_009B28F0(char* self, unsigned a1, unsigned a2, unsigned a3, unsigned a4) {
    *(unsigned*)a1 = *(const unsigned*)self;
    *(unsigned*)a2 = *(const unsigned*)(self + 4);
    *(unsigned*)a3 = *(const unsigned*)(self + 0xC);
    *(unsigned*)a4 = *(const unsigned*)(self + 8);
    return *(const unsigned*)(self + 8);
}
