// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_0079BC40(char* self, unsigned a1) {
    return *(const unsigned*)((char*)(*(const unsigned*)(self + 0xC)) + a1 * 4);
}
