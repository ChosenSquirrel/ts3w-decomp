// compiler: clang-cl /arch:SSE2 /fp:strict /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-branch-fold /clang:-mllvm /clang:-misched=ilpmax
typedef float v4sf __attribute__((vector_size(16)));
extern "C" __attribute__((target("tune=pentium4"))) void __thiscall sub_0068B9E0(char* self) {
    v4sf a = *(const v4sf*)self;
    v4sf b = *(const v4sf*)(self + 0x10);
    v4sf hi = __builtin_ia32_maxps(a, b);
    v4sf lo = __builtin_ia32_minps(a, b);
    *(v4sf*)self = lo;
    *(v4sf*)(self + 0x10) = hi;
}
