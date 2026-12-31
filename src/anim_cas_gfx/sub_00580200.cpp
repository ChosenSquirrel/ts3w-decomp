// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false
extern "C" void __thiscall sub_00580200(unsigned* p, char enabled) {
    if (enabled != 0) {
        p[9] |= 4u;
    } else {
        p[9] &= ~4u;
        p[15] = 0;
    }
}
