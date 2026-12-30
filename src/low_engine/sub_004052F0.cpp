// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_004052F0(char* self, unsigned a1) {
    return *(const unsigned*)((char*)(*(const unsigned*)(self + 0x10)) + a1 * 4);
}
