// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_008A64D0(void*, unsigned);

extern "C" void __thiscall sub_00A5FCB0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0xE8)) == 0) return;
    sub_008A64D0((void*)(*(const unsigned*)(self + 0xE8)), a1);
}
