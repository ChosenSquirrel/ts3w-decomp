// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00AA85A0(void*);

extern "C" void __thiscall sub_00C29C50(char* self) {
    if ((*(const unsigned*)(self + 8)) == 0) return;
    sub_00AA85A0((void*)(*(const unsigned*)(self + 8)));
}
