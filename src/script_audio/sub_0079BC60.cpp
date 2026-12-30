// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_0079BC60(char* self, unsigned a1) {
    return *(const unsigned*)((char*)(*(const unsigned*)(self + 0x1C)) + a1 * 4);
}
