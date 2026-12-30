// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm"))) unsigned int* __thiscall sub_00AF8040(unsigned int* p) {
    ++*p;
    return p;
}
