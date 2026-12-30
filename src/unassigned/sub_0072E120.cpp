// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_004E4250(char*);
extern "C" void __thiscall sub_00401900(char*);

extern "C" void __thiscall sub_0072E120(char* p) {
    sub_004E4250(p + 0x14);
    sub_00401900(p);
}
