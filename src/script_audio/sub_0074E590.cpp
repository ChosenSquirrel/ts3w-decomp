// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_0074E510(void*);

extern "C" void __cdecl sub_0074E590(void) {
    if ((*(const unsigned*)0x011D40C4u) == 0) return;
    sub_0074E510((void*)(*(const unsigned*)0x011D40C4u));
}
