// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00C9B940(char* self, unsigned a1) {
    return *(const unsigned*)((char*)(*(const unsigned*)(self + 0x124)) + a1 * 4);
}
