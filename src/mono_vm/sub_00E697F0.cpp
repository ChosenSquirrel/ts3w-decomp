// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop /clang:-mllvm /clang:-disable-branch-fold
extern "C" unsigned __cdecl sub_00E4B3E0();
extern "C" unsigned __cdecl sub_00E4B3F0();

extern "C" unsigned __cdecl sub_00E697F0(void) {
    unsigned res = sub_00E4B3E0();
    if (res == 0) return 0;
    return sub_00E4B3F0();
}
