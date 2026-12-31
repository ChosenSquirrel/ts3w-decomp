// compiler: clang-cl /arch:SSE2 /fp:strict /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-block-placement
extern "C" int __thiscall sub_0050EEB0(const float* a, const float* b) {
    if (__builtin_expect(b[0] >= a[0], 1) && __builtin_expect(a[2] >= b[2], 1) &&
        __builtin_expect(b[1] >= a[1], 1) && __builtin_expect(a[3] >= b[3], 0)) {
        return 1;
    }
    return 0;
}
