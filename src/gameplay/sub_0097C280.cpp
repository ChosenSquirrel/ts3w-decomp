// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_0097C280(float* p, float x, float y) {
    p[438] = x;
    p[439] = y;
}
