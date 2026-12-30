// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmin
extern "C" __attribute__((target("sse2"))) void __thiscall sub_005C8520(float* p, unsigned i, float a) {
    p[111 + i] = a;
}
