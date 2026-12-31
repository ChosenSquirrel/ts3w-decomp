// compiler: clang-cl /arch:SSE2 /O1
extern "C" __attribute__((target("tune=slm"))) unsigned char __thiscall sub_006FA090(char* p, unsigned char flag, float x) {
    p[732] = flag;
    *(float*)(p + 728) = x;
    return flag;
}
