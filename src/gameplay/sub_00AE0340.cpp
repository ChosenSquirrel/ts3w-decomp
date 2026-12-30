// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" float __thiscall sub_00AA2520(void*, unsigned);

extern "C" float __thiscall sub_00AE0340(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0x230)) == 0) return 0.0f;
    return sub_00AA2520((void*)(*(const unsigned*)(self + 0x230)), a1);
}
