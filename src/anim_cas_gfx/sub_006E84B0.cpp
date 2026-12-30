// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_006E6480(void*, unsigned, unsigned);

extern "C" void __thiscall sub_006E84B0(char* self, unsigned a1, unsigned a2) {
    if ((*(const unsigned*)(self + 8)) == 0) return;
    sub_006E6480((void*)(*(const unsigned*)(self + 8)), a1, a2);
}
