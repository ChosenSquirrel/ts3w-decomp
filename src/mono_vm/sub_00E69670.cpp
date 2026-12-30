// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_00E4DD30();
extern "C" unsigned __cdecl sub_00E4DD40();

extern "C" unsigned long long __cdecl sub_00E69670(void) {
    unsigned res = sub_00E4DD30();
    unsigned val = sub_00E4DD40();
    return ((unsigned long long)0 << 32) | (unsigned)(res - val);
}
