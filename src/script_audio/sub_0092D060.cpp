// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false /arch:SSE2
extern "C" void __thiscall sub_0092D060(unsigned* p, unsigned* src) {
    p[16] = (unsigned)src;
    p[22] = src[2];
    if (src[8] != 0)
        p[17] |= 0x800;
    else
        p[17] &= ~0x800u;
    ((float*)p)[18] = *(const float*)0x11DC0F0;
    ((float*)p)[19] = *(const float*)0x11DC0F4;
}
