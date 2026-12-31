// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false
extern "C" void __thiscall sub_009574E0(unsigned* p, char enabled) {
    if (enabled != 0) {
        p[13] |= 16u;
    } else {
        p[13] &= ~16u;
    }
}
