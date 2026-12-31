// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false /O1
extern "C" void __thiscall sub_006FA9F0(unsigned*);

extern "C" void __thiscall sub_006FAA50(unsigned* p, char enabled) {
    if (enabled) {
        p[12] |= 8;
        p[14] &= ~0x80u;
        p[13] &= ~0x80u;
    } else {
        p[12] &= ~8u;
        p[13] &= ~0x80u;
        p[14] |= 0x80;
    }
    if (p[4])
        sub_006FA9F0(p);
}
