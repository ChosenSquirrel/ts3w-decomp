extern "C" __attribute__((target("sse2,tune=slm"))) void __thiscall sub_00D255B0(char* p, unsigned a, float b) {
    *(unsigned*)(p + 224) = a;
    *(float*)(p + 228) = b;
}
