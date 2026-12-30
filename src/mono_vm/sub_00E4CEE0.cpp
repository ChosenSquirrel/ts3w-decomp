// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __cdecl sub_00E4CE90();
extern "C" unsigned __cdecl sub_00E4CAA0();

extern "C" unsigned __cdecl sub_00E4CEE0(void) {
    if ((*(const unsigned*)0x011949B4u) == 0) return sub_00E4CE90();
    return sub_00E4CAA0();
}
