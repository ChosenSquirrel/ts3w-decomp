// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00CDBE00(void*, unsigned);

extern "C" void __thiscall sub_00CEDCD0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0x54)) == 0) return;
    sub_00CDBE00((void*)(*(const unsigned*)(self + 0x54)), a1);
}
