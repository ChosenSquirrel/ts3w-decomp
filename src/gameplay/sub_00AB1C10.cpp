// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00AEDC50(void*);

extern "C" void __thiscall sub_00AB1C10(char* self) {
    if ((*(const unsigned*)(self + 0x294)) == 0) return;
    sub_00AEDC50((void*)(*(const unsigned*)(self + 0x294)));
}
