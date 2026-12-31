// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_00580100(unsigned* p, char enabled) {
    if (p[9] & 1)
        return;
    unsigned* target = (unsigned*)p[8];
    if (enabled != 0)
        target[19] |= 2;
    else
        target[19] &= ~2u;
}
