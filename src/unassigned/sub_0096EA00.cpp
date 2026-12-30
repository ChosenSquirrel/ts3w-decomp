extern "C" __attribute__((minsize)) void __thiscall sub_0096EA00(char* p, volatile unsigned a1, volatile unsigned a2) {
    float f0 = *(float*)(p + 1828);
    __asm__ volatile("" : "+t"(f0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(float*)(x1 + 0) = f0;
    float f2 = *(float*)(p + 1832);
    __asm__ volatile("" : "+t"(f2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(float*)(x3 + 0) = f2;
}
