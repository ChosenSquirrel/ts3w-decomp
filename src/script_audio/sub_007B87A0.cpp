// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __cdecl sub_007B87A0(float x, float y) {
    float* p = (float*)0x116321C;
    p[0] = x;
    p[1] = y;
}
