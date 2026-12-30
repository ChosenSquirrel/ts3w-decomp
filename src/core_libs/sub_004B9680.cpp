// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __cdecl sub_004B9680(unsigned a1) {
    if (__builtin_expect((*(const unsigned*)((char*)a1 + 0x124)) == 0, 0)) return 0;
    if (__builtin_expect((*(const unsigned*)((char*)a1 + 0x120)) == 0, 0)) return 0;
    unsigned val = (*(const unsigned*)((char*)a1 + 0x124)) - (*(const unsigned*)((char*)a1 + 0x120));
    return val;
}
