// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00C87C30(void*);

extern "C" void __thiscall sub_00C24190(char* self) {
    if ((*(const unsigned*)(self + 0x68)) == 0) return;
    sub_00C87C30((void*)(*(const unsigned*)(self + 0x68)));
}
