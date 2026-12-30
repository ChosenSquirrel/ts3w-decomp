// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __thiscall sub_008AB2B0(void*);

extern "C" unsigned __thiscall sub_0068ECF0(char* self) {
    if ((*(const unsigned*)(self + 0x2C)) == 0) return 0;
    return sub_008AB2B0((void*)(*(const unsigned*)(self + 0x2C)));
}
