// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false
extern "C" void __thiscall sub_006F4EF0(unsigned* p, char enabled) {
    if (enabled != 0) {
        p[16] |= 4096u;
    } else {
        p[16] &= ~4096u;
    }
}
