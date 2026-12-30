// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_004E87F0(char*);

extern "C" void __thiscall sub_00779240(char* p) {
    char* member4 = p + 4;
    *(volatile unsigned*)p = 0x100DE40u;
    sub_004E87F0(member4);
    *(volatile unsigned*)p = 0x112C100u;
}
