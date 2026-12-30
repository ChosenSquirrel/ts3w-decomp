// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_006FD4D0(void*, unsigned);

extern "C" void __thiscall sub_00AD9D50(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 8)) == 0) return;
    sub_006FD4D0((void*)(*(const unsigned*)(self + 8)), a1);
}
