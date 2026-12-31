// compiler: clang-cl /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-simplifycfg-branch-fold-threshold=0 /clang:-mllvm /clang:-disable-block-placement
extern "C" int __thiscall sub_009840A0(const void*, const unsigned* p) {
    unsigned v = p[3];
    if (__builtin_expect((v & 0x01000000u) != 0, 1) && __builtin_expect(v != 0x0DC267B3u, 0)) {
        return 1;
    }
    return 0;
}
