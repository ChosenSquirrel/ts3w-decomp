// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false
extern "C" void __thiscall sub_00C896C0(unsigned* p, char enabled) {
    if (enabled != 0) {
        p[11] |= 4096u;
    } else {
        p[11] &= ~4096u;
    }
}
