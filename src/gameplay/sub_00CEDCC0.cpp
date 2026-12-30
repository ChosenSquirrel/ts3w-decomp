// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00CDBAF0(void*, unsigned);

extern "C" void __thiscall sub_00CEDCC0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0x54)) == 0) return;
    sub_00CDBAF0((void*)(*(const unsigned*)(self + 0x54)), a1);
}
