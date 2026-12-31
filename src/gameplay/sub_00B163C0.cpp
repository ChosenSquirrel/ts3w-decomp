// compiler: clang-cl /arch:SSE2 /fp:strict /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((target("tune=pentium4"))) int __cdecl sub_00B163C0(float a, float b) {
    float eps = *(const float*)0x0106ACF8;
    if (__builtin_expect(a + eps > b, 1) && __builtin_expect(b > a - eps, 0)) {
        return 1;
    }
    return 0;
}
