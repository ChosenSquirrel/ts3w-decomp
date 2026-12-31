// compiler: clang-cl /arch:SSE
extern "C" void __thiscall sub_009E08D0(float* p, float x) {
    float ratio = *(const float*)0x107A538 / x;
    p[8] = x;
    p[9] = ratio;
}
