// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_0097C240(float* p, float x, float y) {
    p[455] = x;
    p[456] = y;
}
