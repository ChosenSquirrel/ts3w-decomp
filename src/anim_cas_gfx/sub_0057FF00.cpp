// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_0057FF00(char* self, unsigned a1) {
    return *(const unsigned*)((char*)(*(const unsigned*)self) + a1 * 4);
}
