// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004EC750(unsigned, unsigned);

extern "C" unsigned __cdecl sub_004F1E90(unsigned a1) {
    using Fn = unsigned (__stdcall*)(unsigned, unsigned, unsigned);
    unsigned res = (*(Fn*)0x00F95140u)(0, a1, 0x100u);
    if (__builtin_expect(res == 0, 0)) {
        *(unsigned short*)a1 = 0;
        return 0;
    }
    if (__builtin_expect(res >= 0x100u, 0)) {
        *(unsigned short*)a1 = 0;
        return 0;
    }
    return sub_004EC750(a1, 8);
}
