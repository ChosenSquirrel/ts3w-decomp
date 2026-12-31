// compiler: clang-cl /arch:SSE2 /fp:strict /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((target("tune=pentium4"))) int __cdecl sub_007CD460(const float* pt, const float* lo, const float* hi) {
    if (__builtin_expect(pt[0] >= lo[0], 1) && __builtin_expect(hi[0] > pt[0], 1) &&
        __builtin_expect(pt[1] >= lo[1], 1) && __builtin_expect(hi[1] > pt[1], 0)) {
        return 1;
    }
    return 0;
}
