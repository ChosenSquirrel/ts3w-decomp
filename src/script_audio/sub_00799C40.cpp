// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00799C40(char* self, unsigned a1) {
    return *(const unsigned*)((char*)(*(const unsigned*)self) + a1 * 8 + 4);
}
