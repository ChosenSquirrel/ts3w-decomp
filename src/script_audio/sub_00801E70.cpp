// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00801D90(void*, unsigned);

extern "C" void __thiscall sub_00801E70(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 4)) == 0) return;
    sub_00801D90((void*)(*(const unsigned*)(self + 4)), a1);
}
