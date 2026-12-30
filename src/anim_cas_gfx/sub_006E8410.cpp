// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_006E8410(char* self, unsigned a1, unsigned a2) {
    *(unsigned*)a1 = *(const unsigned*)(self + 0x2C0);
    *(unsigned*)a2 = *(const unsigned*)(self + 0x2C4);
    return *(const unsigned*)(self + 0x2C4);
}
