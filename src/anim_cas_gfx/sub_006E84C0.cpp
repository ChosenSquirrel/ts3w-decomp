// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_006E4920(void*, unsigned);

extern "C" void __thiscall sub_006E84C0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 8)) == 0) return;
    sub_006E4920((void*)(*(const unsigned*)(self + 8)), a1);
}
