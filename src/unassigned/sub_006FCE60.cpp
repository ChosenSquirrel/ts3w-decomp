// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0068BB50(char*);
extern "C" void __thiscall sub_006FCBD0(char*);

extern "C" void __thiscall sub_006FCE60(char* p) {
    sub_0068BB50(p + 0x50);
    sub_006FCBD0(p);
}
