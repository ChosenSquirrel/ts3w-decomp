// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_00444770(char*);
extern "C" unsigned __thiscall sub_00731CF0(char*);

extern "C" void __thiscall sub_00D63920(char* p) {
    char* member40 = p + 40;
    *(volatile unsigned*)p = 0x10897E0u;
    sub_00444770(member40);
    sub_00731CF0(p);
}
