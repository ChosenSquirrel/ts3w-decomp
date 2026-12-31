// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false
extern "C" void __thiscall sub_0092D030(unsigned* p, unsigned* src) {
    p[16] = (unsigned)src;
    p[22] = src[2];
    if (src[8] != 0)
        p[17] |= 0x800;
    else
        p[17] &= ~0x800u;
}
