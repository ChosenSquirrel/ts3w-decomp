// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __thiscall sub_00D64A50(void*);

extern "C" unsigned __thiscall sub_00AE1190(char* self) {
    if ((*(const unsigned*)(self + 0x198)) == 0) return 0;
    return sub_00D64A50((void*)(*(const unsigned*)(self + 0x198)));
}
