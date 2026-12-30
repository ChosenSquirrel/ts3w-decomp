// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00B6FE00(void*);

extern "C" void __thiscall sub_00AB1BB0(char* self) {
    if ((*(const unsigned*)(self + 0x2E0)) == 0) return;
    sub_00B6FE00((void*)(*(const unsigned*)(self + 0x2E0)));
}
