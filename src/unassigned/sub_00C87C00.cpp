// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00C876E0(char*);

extern "C" char* __thiscall sub_00C87C00(char* p) {
    sub_00C876E0(p + 8);
    return p;
}
