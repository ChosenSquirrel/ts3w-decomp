// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00613F30(char*);
extern "C" void __thiscall sub_006196B0(char*);

extern "C" void __thiscall sub_00619A90(char* p) {
    sub_00613F30(p + 0x8);
    sub_006196B0(p);
}
