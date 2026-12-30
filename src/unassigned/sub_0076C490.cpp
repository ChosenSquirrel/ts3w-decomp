extern "C" __attribute__((target("sse2"))) float __thiscall sub_0076C490(char* p) {
    float* q = (float*)(p + 0x8);
    float a = *q;
    __asm__ volatile("" : "+t"(a));
    float b = 0.0f;
    __asm__ volatile("" : "+x"(b));
    *q = b;
    return a;
}
