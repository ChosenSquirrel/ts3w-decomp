// compiler: clang-cl /arch:SSE2 /fp:strict
extern "C" void __thiscall sub_00AB1CA0(char* self, float v) {
    *(float*)(self + 0x4b8) = v;
    float& gmax = *(float*)0x011EB4A8;
    if (v > gmax) {
        gmax = v;
    }
}
