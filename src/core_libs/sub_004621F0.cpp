// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_004621F0(float* p, float x, float y, float z) {
    p[239] = x;
    p[240] = y;
    p[241] = z;
}
