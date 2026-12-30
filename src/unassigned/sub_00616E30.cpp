// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00613F30(char*);
extern "C" void __thiscall sub_00616D30(char*);

extern "C" void __thiscall sub_00616E30(char* p) {
    sub_00613F30(p + 0x8);
    sub_00616D30(p);
}
