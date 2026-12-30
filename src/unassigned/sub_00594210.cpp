extern "C" __attribute__((target("sse2"))) void __thiscall sub_00594210(char* p, float a) {
    float* q = (float*)(p + 0x48);
    *q = a + *q;
}
